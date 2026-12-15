# Source and runtime credits

Cubivore: Survival of the Fittest and its original game data retain their original
copyrights. The supplied USA revision-0 source is identified by the hashes in
[`recovery/source.json`](recovery/source.json). No disc-image selection is needed
in the player: its data is bundled automatically.

The game CPU code is recovered C generated with
[DolRecomp](https://github.com/ExpansionPak/DolRecomp), commit
`02e27aca1c408cfcb2a4079a3a5b5ab3ae39d340`. Its CPU helpers are copied under
GPL-3.0-or-later; their license is in `native/cpu/LICENSE`.

Graphics, audio, input and device services use the
[Dolphin project](https://github.com/dolphin-emu/dolphin), commit
`44a1e006d172b426c489581ee1c362b82438438d`, and the WebGPU platform by
[alishobeiri](https://github.com/alishobeiri/gamecube-webgpu), commit
`833644c0581bdfa31dde738074c3b977d511468f` (GPL-2.0-or-later).
The platform's PowerPC-to-WebAssembly translator is excluded. Its PowerPC
interpreter handlers and execution entry points are replaced with aborts before
the build. `aot-policy.json` in the build records the disabled methods.

State synchronization and hardware callbacks derive from
[ExpansionPak RecompCore](https://github.com/ExpansionPak/RecompCore), commit
`cf8ceb81b47d6172164cd0572f57aa7624719f33` (GPL-2.0-or-later).
There is no PowerPC interpreter fallback in the Cubivore core.

The portable Windows application embeds the same compiled WebAssembly game in
[Electron](https://github.com/electron/electron) 45.7.0. Electron and Chromium
licenses accompany the Windows package. Modified support code in this repository
is GPL-3.0-or-later; this does not relicense the original game or its assets.
