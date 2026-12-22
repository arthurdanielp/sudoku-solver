# Sudoku Solver

![C++17](https://img.shields.io/badge/C%2B%2B-17-blue) ![CMake](https://img.shields.io/badge/build-CMake-green) ![License](https://img.shields.io/badge/license-MIT-blue)

A lightweight command-line Sudoku solver written in C++ using recursive backtracking.

## Features

- Solves standard 9x9 Sudoku puzzles.
- Validates input and detects conflicting digits.
- Reports puzzles with no solution.
- Displays the first solution in a formatted grid.
- Includes automated tests without external dependencies.

## Build and run

Requires a C++17 compiler and CMake 3.15 or newer.

```sh
cmake -S . -B build
cmake --build build --config Release
```

On Windows with Visual Studio generators, run `./build/Release/sudoku_solver.exe`. With single-configuration generators, run `./build/sudoku_solver.exe` on Windows or `./build/sudoku_solver` on Linux/macOS.

Enter nine rows with nine space-separated integers each. Use zero for empty cells.

```text
5 3 0 0 7 0 0 0 0
6 0 0 1 9 5 0 0 0
0 9 8 0 0 0 0 6 0
8 0 0 0 6 0 0 0 3
4 0 0 8 0 3 0 0 1
7 0 0 0 2 0 0 0 6
0 6 0 0 0 0 2 8 0
0 0 0 4 1 9 0 0 5
0 0 0 0 8 0 0 7 9
```

## Tests

```sh
ctest --test-dir build -C Release --output-on-failure
```

## Algorithm

Backtracking selects an empty cell, tries digits 1 through 9 that respect Sudoku rules, and recursively continues. If a choice leads to a dead end, it is undone. The solver returns the first valid solution; it does not check uniqueness.

## License

MIT. See [LICENSE](LICENSE).
