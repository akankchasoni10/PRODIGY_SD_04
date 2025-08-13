# Sudoku Solver (PRODIGY Task-04)

## Overview
A flexible Sudoku solver implemented in C++ using a backtracking algorithm. The program accepts user-defined grid sizes (N×N, where N is a perfect square) and solves the puzzle by filling in missing numbers.

## Features
- Supports dynamic grid sizes (e.g., 4×4, 9×9, 16×16)  
- Validates that grid size is a perfect square  
- User inputs the grid row by row, using `0` for empty cells  
- Utilizes a backtracking solver to fill in the entire grid

## How to Compile (MSYS2 / MINGW64)
```bash
g++ SudokuSolver.cpp -o SudokuSolver
