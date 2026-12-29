(This documentation is work in progress)

# Caution about WebAssembly

## Emscripten

Emscripten uses musl C library, so it lacks some of C language features.
Notably:

- `setlocale(LC_TIME, "C.UTF-8")` has same effect to `setlocal(LC_TIME, "C")`.
- `is_wspace()` returns false for full width space (U+3000) even if LC_CTYPE=C.UTF-8.

