# CHIP-8

[![Build](https://github.com/FrederikTobner/CHIP-8/actions/workflows/build.yml/badge.svg)](https://github.com/FrederikTobner/CHIP-8/actions/workflows/build.yml)
[![Tests](https://github.com/FrederikTobner/CHIP-8/actions/workflows/tests.yml/badge.svg)](https://github.com/FrederikTobner/CHIP-8/actions/workflows/tests.yml)
[![Analyze](https://github.com/FrederikTobner/CHIP-8/actions/workflows/codeql.yml/badge.svg)](https://github.com/FrederikTobner/CHIP-8/actions/workflows/codeql.yml)

> **NOTE**: 🚧 Under active development. 🚧

Simple [CHIP-8](https://en.wikipedia.org/wiki/CHIP-8) emulator written in C, with a custom assembly language.

![Breakout game](./assets/Breakout.png)

## Table of Contents

* [Key concepts](#key-concepts)
* [Dependencies](#dependencies)
* [Building and testing](#building-and-testing)
* [IDE Integration](#ide-integration)
* [License](#license)

## Key concepts

1. Programming in binary is quite complex, therefor we provide an assembly language
2. The assembly language should stay close to the opcode's actual representation in memory

## Dependencies

The emulator has the following dependencies

* [SDL 2.0](https://github.com/libsdl-org/SDL) a cross-platform development library designed to provide low level access to audio, keyboard, mouse, joystick, and graphics hardware.

SDL2 is looked up with `find_package(SDL2)` (e.g. `libsdl2-dev` on Debian/Ubuntu, `sdl2` on Homebrew, `sdl2` via vcpkg).
If no installed SDL2 is found, it is downloaded and built automatically.

* [CDS](https://github.com/FrederikTobner/CDS) a header only library with the hash tables and dynamic arrays that are used by the assembler.

CDS is always downloaded by CMake. The option `CP8_CDS_FETCH_TAG` selects the branch, tag or commit.

## Building and testing

The project provides [CMake presets](CMakePresets.json) that build the emulator together with the tests (CMake 3.21 or newer):

| Preset         | Description                                                              |
| -------------- | ------------------------------------------------------------------------ |
| `debug`        | Debug build                                                              |
| `release`      | Release build                                                            |
| `asan-debug`   | Debug build with the address sanitizer and the undefined behavior sanitizer |
| `asan-release` | Release build with the address sanitizer and the undefined behavior sanitizer |

```sh
cmake --preset asan-debug
cmake --build --preset asan-debug
ctest --preset asan-debug
```

The sanitizer presets set the CMake option `CP8_ENABLE_SANITIZERS` (GCC and Clang only). On Linux the address sanitizer
includes the leak sanitizer, so a test fails if it leaks memory, and undefined behavior fails a test as well. Every
test is a separate `ctest` entry, so the report shows which test causes the problem. The build folders are created in
`build/<preset>`. These presets are also used by the [Tests workflow](.github/workflows/tests.yml).

## IDE Integration

There is a plugin for vim and neovim. Another alternative is to use my own text editor YATE that has built in language support.

[![Vim](https://github-stats-extended.vercel.app/api/pin/?username=FrederikTobner&repo=chip8.vim&theme=dark)](https://github.com/FrederikTobner/chip8.vim)
[![YATE](https://github-stats-extended.vercel.app/api/pin/?username=FrederikTobner&repo=YATE&theme=dark)](https://github.com/FrederikTobner/YATE)

## License

This project is licensed under the [GNU General Public License](LICENSE)
