# Emscripten (`wasm32-unknown-emscripten`)

## Cautions

Because Emscripten uses the musl C library, some C language features are missing.
Notably:

- `setlocale(LC_TIME, "C.UTF-8")` has same effect to `setlocal(LC_TIME, "C")`.
- `is_wspace()` returns false for full width space (U+3000) even if LC_CTYPE=C.UTF-8.

## Supported projects

Following projects are tested against `wasm32-unknown-emscripten`.

- minilib-common
- minilib-monad
- minilib-binary
- minilib-text
- minilib-app
- minilib-collection
- minilib-comonad
- minilib-random
- minilib-crypto
- minilib-xml
- minilib-io
- minilib-json
- minilib-math

## Not-Supported projects

Following projects are currently not supported against `wasm32-unknown-emscripten`.

- minilib-media
- minilib-net
- minilib-thread
