Cubivore alpha built from the recovered C game code, with automatic game data and memory-card storage.

- Windows: extract `Cubivore-Windows-x64.zip` and open `Cubivore.exe`. Keep its accompanying files in the same folder. No installer, RVZ, ISO, BIOS, or separate server is required.
- Browser: [Play Cubivore](https://cubivore-player.r4f86c2gzg.chatgpt.site). The hosted player is currently private to the Site owner. Its data loads automatically.
- `Cubivore-Web.zip` contains the complete static browser build for hosting.

Keyboard: arrows move the stick; X = A; Z = B; S = X; A = Y; Enter = Start; Q/W = L/R; D = Z. Standard gamepads are supported.

The original PowerPC game code executes as compiled C/WebAssembly. The hardware platform's CPU interpreter paths are disabled. Windows embeds the same WebAssembly player in Electron.

Verified Windows launch and rendered game frames, browser title/menus/character creation/opening scenes, and memory-card persistence: the saved character reappears after stopping and reloading the player. This is an early alpha; first-level controls and a complete playthrough have not been verified. A recent desktop browser with WebGPU provides the best speed; automatic software rendering is slower. The hosted deployment succeeded, but its separate browser check was blocked by the Cloud preview/browser infrastructure.

Source and changes are on `main`: https://github.com/Unborne-Fetus/cubivore
Original game code and assets retain their original ownership. Runtime credits and licenses are bundled.
