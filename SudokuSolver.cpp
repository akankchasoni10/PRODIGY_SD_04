#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int N; // Size of grid
vector<vector<int>> grid;

// Function to check if placing num at grid[row][col] is valid
bool isValid(int row, int col, int num) {
    for (int x = 0; x < N; x++) {
        if (grid[row][x] == num || grid[x][col] == num)
            return false;
    }

    int sqrtN = sqrt(N);
    int startRow = row - row % sqrtN;
    int startCol = col - col % sqrtN;

    for (int i = 0; i < sqrtN; i++) {
        for (int j = 0; j < sqrtN; j++) {
            if (grid[i + startRow][j + startCol] == num)
                return false;
        }
    }
    return true;
}

// Backtracking function to solve Sudoku
bool solveSudoku() {
    for (int row = 0; row < N; row++) {
        for (int col = 0; col < N; col++) {
            if (grid[row][col] == 0) {
                for (int num = 1; num <= N; num++) {
                    if (isValid(row, col, num)) {
                        grid[row][col] = num;
                        if (solveSudoku())
                            return true;
                        grid[row][col] = 0; // backtrack
                    }
                }
                return false; // no valid number found
            }
        }
    }
    return true; // solved
}

// Function to print grid
void printGrid() {
    for (int r = 0; r < N; r++) {
        for (int c = 0; c < N; c++)
            cout << grid[r][c] << " ";
        cout << endl;
    }
}

int main() {
    cout << "Enter the size of Sudoku grid (perfect square like 4, 9, 16): ";
    cin >> N;

    if (sqrt(N) != floor(sqrt(N))) {
        cout << "Invalid grid size! Must be a perfect square." << endl;
        return 0;
    }

    grid.resize(N, vector<int>(N, 0));

    cout << "Enter the Sudoku grid (use 0 for empty cells):" << endl;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cin >> grid[i][j];
        }
    }

    if (solveSudoku()) {
        cout << "\nSolved Sudoku:" << endl;
        printGrid();
    } else {
        cout << "\nNo solution exists!" << endl;
    }

    return 0;
}

