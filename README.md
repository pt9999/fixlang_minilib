## Overview

Minilib is a small library for [FixLang](https://github.com/tttmmmyyyy/fixlang).
This library is still in alpha stage.

To use the latest Minilib, we recommend using the Fix v1.7.2 (2026-12-27) or later.
For older Fix versions, see the [Compatibility.md](Compatibility.md).

Currently only Linux (x86_64, aarch64) is supported. MacOS is not supported yet.

WebAssembly (Emscripten) is partially supported.
For details, see the [WebAssembly.md](WebAssembly.md).

## Projects

Minilib is split into several FixLang projects whose names start with `"minilib-"`.
Each project is stored in a separated GitHub repository.

### How to use FixLang projects in your program

You can add dependencies using `fix deps add` command.

For example:
```bash
fix deps add minilib-common minilib-binary
```
### List of projects

| Name   | Description |
|--------|-------------|
|[minilib-common](https://github.com/pt9999/fixlang-minilib-common)| Common modules (UnitTest, Extensions of IO/Iterator/String/Time etc.)|
|[minilib-text](https://github.com/pt9999/fixlang-minilib-text)| Text handling (Parser, Unicode, WideChar, Locale etc.)|
|[minilib-binary](https://github.com/pt9999/fixlang-minilib-binary)| Binary handling (ByteBuffer, BASE64, Hex string)|
|[minilib-io](https://github.com/pt9999/fixlang-minilib-io)| IO operations (File System, Platform Info etc.)|
|[minilib-collection](https://github.com/pt9999/fixlang-minilib-collection)| Collections (TreeSet, TreeMap, OrderedMap, Deque etc.)|
|[minilib-monad](https://github.com/pt9999/fixlang-minilib-monad)| Monads (State/Reader/Writer/Free monad, Monad transformer etc.)|
|[minilib-comonad](https://github.com/pt9999/fixlang-minilib-comonad)| Comonads (Store/Env/Traced/Cofree comonad etc.)|
|[minilib-random](https://github.com/pt9999/fixlang-minilib-random)| Random monad etc. |
|[minilib-thread](https://github.com/pt9999/fixlang-minilib-thread)| Multithreading (Task pool, Channel etc.) |
|[minilib-net](https://github.com/pt9999/fixlang-minilib-net)| Networks (TCP/IP, HTTP etc.) |
|[minilib-math](https://github.com/pt9999/fixlang-minilib-math)| Math (Complex number, BigInt, BigFloat, Algebra etc.)|
|[minilib-crypto](https://github.com/pt9999/fixlang-minilib-crypto)| Cryptography (AES, SHA-1, SHA-256, HMAC etc.)|
|[minilib-app](https://github.com/pt9999/fixlang-minilib-app)| Application Support (CommandLine parser etc.) |
|[minilib-json](https://github.com/pt9999/fixlang-minilib-json)| JSON encoder/decoder |
|[minilib-xml](https://github.com/pt9999/fixlang-minilib-xml)| XML encoder/decoder |
|[minilib-media](https://github.com/pt9999/fixlang-minilib-media)| Multimedia (PNG image etc.) |

### Project dependency diagram

NOTE: Nested dependencies and test-only dependencies are not displayed.

![Project dependencies](_projects/dependencies.png)

### Example programs

Minilib's Example programs are stored in a separated repository.

For details, see README.md in [fixlang-minilib-examples](https://github.com/pt9999/fixlang-minilib-examples).


### Registy File

Minilib is registered in [default registry.toml file](https://raw.githubusercontent.com/tttmmmyyyy/fixlang-registry/refs/heads/main/registry.toml), so you don't have to edit your `${HOME}/.fixconfig.toml`.

<!--

In some case, you might want to add [registry.toml](registry.toml) to your `${HOME}/.fixconfig.toml`.
For example:
```toml:~/.fixconfig.toml
registries = [
    "https://raw.githubusercontent.com/pt9999/fixlang_minilib/refs/heads/main/registry.toml"
]
```
-->


## Target Platform
### Linux
- x86_64-linux-gnu
- aarch64-linux-gnu

It has been mainly tested in the following environment.

- Ubuntu-22.04 on WSL 2
- gcc 11.4.0
- GNU make 4.3
- rustup 1.29.3
- rustc 1.100.0
- llvm 22.1.8
- latest Fix program

### MacOS

Currently MacOS is not supported, because the author has no test environment.

### WebAssembly (Emscripten)

WebAssembly (Emscripten) is partially supported.

It has been mainly tested in the following environment.

- Ubuntu-22.04 on WSL 2
- emsdk 7.0.5+ (2026-12-19, 8a318c8b9a41)

## Minilib Development

This section describes how to develop Minilib.  If you are a Minilib user, you do not need to read this section.

### Directory structure

```
/_projects  ... Minilib projects are placed here as Git submodules
/_sandbox   ... Experimental source code (Not included in the library itself)
/tools      ... Tools code
```

### Fetch Git submodules

During Minilib development, Minilib projects are placed as Git submodules under the `_projects` directory.

To fetch all Git submodules from GitHub repositories, execute the following command:
```bash
git submodule update --init
```
This will clone the Git submodules from their respective GitHub repositories and place them in the `_projects` directory.

### Run test codes

To run test codes for all projects, execute the following command:
```bash
make test -C _projects
```

### Build example programs

To build example programs, execute the following command:
```bash
make examples -C _projects
```
