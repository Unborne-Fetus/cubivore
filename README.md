# Cubivore native reconstruction

[Play on GitHub Pages](https://unborne-fetus.github.io/cubivore/) · [Original private player](https://cubivore-player.r4f86c2gzg.chatgpt.site) · [Windows download](https://github.com/Unborne-Fetus/cubivore/releases/download/v0.1.0-alpha.1/Cubivore-Windows-x64.zip)

This early port builds the original game from recovered C. The portable Windows
application and browser player include the game data and configure their own
saves. Players do not select a ROM, install an emulator, or configure a server.
All changes stay on `main`.

Windows: extract the download and open **Cubivore.exe**. Browser: open the play
link and choose **Play Cubivore**. The GitHub Pages player is public. The original player remains owner-private.
Browser saves stay with the site where they were created and are not automatically copied.
A recent desktop browser with WebGPU is recommended; software rendering is
available automatically but runs more slowly.

The original title, menus, character creation, and opening scenes run in the
browser. A saved character remains available after a full page reload. The
Windows package passes a real game-frame test. This is an alpha; first-level
controls and a complete playthrough are not yet verified. See
[RELEASE_NOTES.md](RELEASE_NOTES.md) for validation and current limitations.

The USA revision-0 executable (`GCVEEB`) is translated into 110 editable C chunks
under `native/recompiled/`. DolRecomp decoded 448,040 word slots: 446,397 known
instructions, 1,643 embedded-data words and zero unknown instructions.
The 294 fixed system-register/cache sites initially emitted as fallback calls
are lowered to native C service calls by `tools/finish_static_lowering.py`.
There is no instruction decoder, interpreter or dynamic PowerPC recompiler in
the CPU target. An unsupported service stops the diagnostic explicitly.

`recovery/source.json` records the source checksums, extracted-file manifest and
toolchain pins. `recovery/static-lowering.json` records every reviewed lowering.
`recovery/self-modifying-sites.txt` retains the recompiler's executable-memory
write warnings for runtime integration. The startup logs record the measured
boundary, rather than treating code generation as evidence of gameplay.

## Developer CPU diagnostic

This is a development check, not an end-user launch process:

```sh
cmake -S . -B build/native -DCMAKE_BUILD_TYPE=Release
cmake --build build/native --parallel 3
build/native/cubivore_boot_probe /path/to/extracted/sys/main.dol
```

The source must match SHA-256
`a4c317324e6ca542b98c22fc0cc884abc8bc40c67c1fe3b81cf4bd06c7b0753a`.
The expected current result is a blocked startup diagnostic, not a success or a
game window. CI compile artifacts are labeled as development diagnostics.

For WebAssembly use Emscripten 4.0.19 and `emcmake cmake` with a separate build
directory. The Node diagnostic uses the same compiled game code and stops on the
same unsupported host service; it is not a browser player.

## Regeneration

Build DolRecomp at commit `02e27aca1c408cfcb2a4079a3a5b5ab3ae39d340` with its
`extern/tomlc17` submodule, then generate into a staging directory:

```sh
dolrecomp --gamecube --cpu gekko --game-id GCVEEB -j4 main.dol build/regenerated
```

Review staging before replacing edited C. After adopting the generated chunks,
run `python tools/finish_static_lowering.py`; this preserves all system-register
and cache operations through C helpers and rejects unreviewed fallback types.
Disc extraction used nod v2.0.0-alpha.12. Original RVZ/ISO images are not tracked.

Support code is GPL-3.0-or-later; see `native/cpu/LICENSE` for the copied
DolRecomp CPU helper license and attribution. Original game code and assets
retain their original ownership.

## Player builds in development

`tools/build_web.py --prepare` fetches the pinned graphics/device dependencies,
removes their PowerPC translator, and disables every public interpreter handler.
It then links `cubivore_game` (the recovered C) into the browser player. An
unsupported compiled address terminates execution; there is no CPU fallback.
The adapter is checked before the full game compilation.

The original program memory is retained as data because its text sections also
contain strings, tables, and SDK copy templates. The game CPU executes the
compiled C, never instructions fetched from this data. All 518 extracted files
are packed automatically with `tools/pack_assets.py`; players do not provide an
external RVZ, ISO, DOL, BIOS, or emulator configuration.

`Build Cubivore player` produces development web and portable Windows artifacts.
The Windows application embeds the same compiled WebAssembly game in Electron,
uses a secure local origin, and stores saves in the Windows user profile. Its
smoke check verifies the application origin and bundled-data availability; it
does not establish that gameplay works. The web player prepares static-host
shared-memory support automatically and stores in-game saves in IndexedDB.

See [CREDITS.md](CREDITS.md) for the pinned dependencies and source licenses.
