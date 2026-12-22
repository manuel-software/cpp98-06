# C++98 module 06: C++ casts

static_cast, reinterpret_cast and dynamic_cast, each where it fits. Part of [cpp98](https://mlrcbsousa.github.io/cpp98-00/), a personal learning project of nine modules of small C++98 programs.

- Docs for this module: https://mlrcbsousa.github.io/cpp98-00/module-06/
- Runner (source and recorded runs in the browser): https://mlrcbsousa.github.io/cpp98-00/demo/#06

## Exercises

| Folder | Exercise | What it does |
| --- | --- | --- |
| [`ex00`](ex00/) | Scalar conversion | Detects whether a literal is a char, int, float or double, converts it to all four with static_cast, and prints impossible or non displayable where needed (nan, inf, overflow). |
| [`ex01`](ex01/) | Serialization | Turns a pointer into an uintptr_t and back with reinterpret_cast; the round trip gives the same address. |
| [`ex02`](ex02/) | Identify real type | Generates an A, B or C at random and identifies it through a Base pointer and a Base reference with dynamic_cast, without typeinfo. |

## Build and test

```bash
make            # builds every exercise in its folder (or: make -C ex00)
make test       # recorded runs, built with AddressSanitizer, LeakSanitizer and UBSan
make help       # all targets
```

Each exercise compiles with `-Wall -Wextra -Werror -std=c++98` and no external libraries. `tests/run.sh` builds each one with sanitizers and compares its output, error output, exit code and written files with the cases in `tests/cases/`; see [testing](https://mlrcbsousa.github.io/cpp98-00/testing/). CI runs it with g++ and clang++.

## AI usage

An AI assistant helped write the docs, the test harness and recorded cases, and the browser runner; the exercise code is my own.
