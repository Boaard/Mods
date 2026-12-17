```bash
nix-shell -p emscripten
emcc test.c --no-entry -s STANDALONE_WASM=1 -o test.wasm
```
