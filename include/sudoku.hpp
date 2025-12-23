#ifndef SUDOKU_HPP
#define SUDOKU_HPP

#include <vector>
#include <iostream>

class SudokuSolver {
private:
    std::vector<std::vector<int>> board;
    bool isSafe(int row, int col, int num);
    bool findEmptyLocation(int &row, int &col);

public:
    SudokuSolver(std::vector<std::vector<int>> inputBoard);
    bool solve();
    void displayBoard();
};

#endif