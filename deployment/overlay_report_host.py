"""Allow a host-only reporting patch without relinking the released game."""
import hashlib
import json
from pathlib import Path
import re
import subprocess
import sys

OLD = b"https://crackshot-playtest-inbox.r4f86c2gzg.chatgpt.site/v1/game-reports/cubivore"
NEW = b"https://project-desk-game-api.r4f86c2gzg.chatgpt.site/v1/game-reports/cubivore"


def check(original, target, wasm, assets, config):
    for key, payload in (
        ("base_report_sha256", original),
        ("report_sha256", target),
        ("wasm_sha256", wasm),
        ("data_sha256", assets),
    ):
        if hashlib.sha256(payload).hexdigest() != config[key]:
            raise ValueError(f"Unexpected verified asset digest: {key}")
    if original.count(OLD) != 1 or target != original.replace(OLD, NEW, 1):
        raise ValueError("Report overlay must change exactly the allowlisted destination")


def main(manifest_path, web_path, old_commit, published_commit):
    config = json.loads(Path(manifest_path).read_text())["report_overlay"]
    artifact = Path(web_path)
    source = config["source_sha"]
    if not re.fullmatch(r"[0-9a-f]{40}", source):
        raise ValueError("Report overlay needs an exact reviewed commit")
    subprocess.run(["git", "merge-base", "--is-ancestor", source, published_commit], check=True)
    original = subprocess.check_output(["git", "show", f"{old_commit}:web/report.mjs"])
    target = subprocess.check_output(["git", "show", f"{source}:web/report.mjs"])
    report = artifact / "report.mjs"
    if report.read_bytes() != original or Path("web/report.mjs").read_bytes() != target:
        raise ValueError("Report script differs from its pinned source revision")
    check(original, target, (artifact / "cubivore.wasm").read_bytes(),
          (artifact / "assets.cva").read_bytes(), config)
    report.write_bytes(target)
    print(json.dumps({"report_source_commit": source, "report_sha256": config["report_sha256"]}))


if __name__ == "__main__":
    main(*sys.argv[1:])
