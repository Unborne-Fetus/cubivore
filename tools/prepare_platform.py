#!/usr/bin/env python3
"""Fetch pinned hardware/graphics sources, replacing all PowerPC execution with recovered C."""
from pathlib import Path
import argparse
import json
import re
import shutil
import subprocess

ROOT = Path(__file__).resolve().parents[1]
PLATFORM = '833644c0581bdfa31dde738074c3b977d511468f'
DOLPHIN = '44a1e006d172b426c489581ee1c362b82438438d'

def run(*args, cwd=None):
    subprocess.run(args, cwd=cwd, check=True)

def checkout(url, revision, path):
    if not (path/'.git').exists():
        path.mkdir(parents=True, exist_ok=True)
        run('git', 'init', str(path))
        run('git', 'remote', 'add', 'origin', url, cwd=path)
        run('git', 'fetch', '--depth=1', 'origin', revision, cwd=path)
        run('git', 'checkout', '--detach', 'FETCH_HEAD', cwd=path)
    actual = subprocess.check_output(['git','rev-parse','HEAD'],cwd=path,text=True).strip()
    if actual != revision:
        raise RuntimeError(f'Unexpected dependency revision: {actual}')

def code_mask(text):
    # Preserve offsets while hiding comments and strings from the brace scanner.
    return re.sub(r'//[^\n]*|/\*[\s\S]*?\*/|"(?:\\.|[^"\\])*"|\'(?:\\.|[^\'\\])*\'',
                  lambda m: re.sub(r'[^\n]', ' ', m[0]), text)

def disable_methods(path, class_name, all_instruction_handlers=False):
    original = path.read_text()
    mask = code_mask(original)
    spans = []
    for match in re.finditer(r'\b'+class_name+r'::(\w+)\s*\(([^;{}]*?)\)\s*(?:const\s*)?\{', mask):
        name, signature = match.group(1,2)
        if name not in {'Run','SingleStep','SingleStepInner','Jit','RunFunction'} and not (
                all_instruction_handlers and 'UGeckoInstruction' in signature):
            continue
        start, depth, end = match.end()-1, 1, match.end()
        while depth:
            if mask[end] == '{': depth += 1
            if mask[end] == '}': depth -= 1
            end += 1
        spans.append((start,end,name))
    result=original
    for start,end,name in reversed(spans):
        result=result[:start]+'{ std::abort(); /* Cubivore: PowerPC execution is AOT-only. */ }'+result[end:]
    if spans:
        path.write_text('#include <cstdlib>\n'+result)
    return [f'{path.name}:{name}' for _,_,name in spans]

def main():
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--directory',type=Path,default=ROOT/'build/platform')
    args=parser.parse_args()
    destination=args.directory.resolve()
    upstream=destination/'upstream'
    dolphin=destination/'dolphin'
    runtime=destination/'runtime'
    checkout('https://github.com/alishobeiri/gamecube-webgpu.git',PLATFORM,upstream)
    checkout('https://github.com/dolphin-emu/dolphin.git',DOLPHIN,dolphin)
    run('git','submodule','update','--init','--recursive','--depth=1',cwd=dolphin)
    # Applying again is safe; other local dependency changes are never reset.
    for patch in sorted((upstream/'patches').glob('*.patch')):
        if subprocess.run(['git','apply','--reverse','--check',str(patch)],cwd=dolphin,
                          stdout=subprocess.DEVNULL,stderr=subprocess.DEVNULL).returncode:
            run('git','apply',str(patch),cwd=dolphin)
    for name in ['src','audio','cmake']:
        shutil.copytree(upstream/name,runtime/name,dirs_exist_ok=True)
    (runtime/'src/WasmJit.cpp').unlink()
    shutil.copy2(ROOT/'native/platform/CubivoreAotCore.cpp',runtime/'src/CubivoreAotCore.cpp')
    shutil.copy2(ROOT/'native/platform/targets.cmake',runtime/'cmake/targets.cmake')
    injection=runtime/'cmake/inject.cmake'
    injection.write_text(injection.read_text()+'\nset(CUBIVORE_BUILD_DIAGNOSTIC OFF CACHE BOOL "" FORCE)\nadd_subdirectory("${CUBIVORE_SOURCE_DIR}" "${CMAKE_BINARY_DIR}/cubivore")\n')
    main_cpp=runtime/'src/main.cpp'
    text=main_cpp.read_text().replace('#include "Core/Boot/Boot.h"',
        '#include "Core/Boot/Boot.h"\n#include "Core/Boot/DolReader.h"\n#include "DiscIO/Enums.h"')
    text=text.replace('int cpu_core = 0;', 'int cpu_core = 6;')
    text=text.replace('std::string backend = "Software Renderer";', 'std::string backend = "WebGPU";')
    text=text.replace('s_opt.cpu_core = std::atoi(value.c_str());','s_opt.cpu_core = 6;')
    text=text.replace('Config::SetBase(Config::MAIN_SKIP_IPL, true);',
        'Config::SetBase(Config::MAIN_SKIP_IPL, true);\n  Config::SetBase(Config::MAIN_FALLBACK_REGION, DiscIO::Region::NTSC_U);\n  Config::SetBase(Config::MAIN_DEFAULT_ISO, std::string("/game/sys/main.dol"));')
    text=text.replace('auto boot = BootParameters::GenerateFromFile(path);',
        'auto boot = std::make_unique<BootParameters>(BootParameters::Executable{path, std::make_unique<DolReader>(path)});')
    main_cpp.write_text(text)
    disabled=[]
    cpu=dolphin/'Source/Core/Core/PowerPC'
    for path in sorted((cpu/'Interpreter').glob('*.cpp')):
        disabled += disable_methods(path,'Interpreter',True)
    for path in sorted((cpu/'CachedInterpreter').glob('*.cpp')):
        disabled += disable_methods(path,'CachedInterpreter')
    # Booting apploaders/BIOS through an interpreter is also forbidden.
    for path in sorted((dolphin/'Source/Core/Core/Boot').glob('*.cpp')):
        disabled += disable_methods(path,'CBoot')
    if len(disabled)<200:
        raise RuntimeError(f'Unexpected interpreter surface: only {len(disabled)} methods disabled')
    public_handlers=set(re.findall(r'static void (\w+)\(Interpreter& interpreter, UGeckoInstruction inst\)',
                                  (cpu/'Interpreter/Interpreter.h').read_text()))
    disabled_names={entry.split(':')[1] for entry in disabled}
    if public_handlers-disabled_names:
        raise RuntimeError(f'CPU handlers left executable: {sorted(public_handlers-disabled_names)}')
    manifest={'hardware_platform':PLATFORM,'hardware_sdk':DOLPHIN,
              'excluded_sources':['src/WasmJit.cpp'],'disabled_powerpc_methods':disabled,
              'cpu_execution':'cubivore_dispatch -> fixed generated C only'}
    (destination/'aot-policy.json').write_text(json.dumps(manifest,indent=2)+'\n')
    print(f'Prepared hardware platform; {len(disabled)} interpreter/JIT methods abort instead of executing')

if __name__=='__main__': main()
