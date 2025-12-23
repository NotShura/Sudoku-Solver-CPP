#include "../include/sudoku.hpp"

SudokuSolver::SudokuSolver(std::vector<std::vector<int>> inputBoard) : board(inputBoard) {}

bool SudokuSolver::isSafe(int row, int col, int num){

    for(int i = 0; i < 9; i++){
        if(board[row][i] == num || board[i][col] == num)
            return false;
    }

    int startRow = row - row % 3, startCol = col - col % 3;

    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            if(board[i + startRow][j + startCol] == num)
                return false;
        }
    }

    return true;
}

bool SudokuSolver::findEmptyLocation(int &row, int &col){

    for(row = 0; row < 9; row++){
        for(col = 0; col < 9; col++){
            if(board[row][col] == 0)
                return true;
        }
    }

    return false;
}

bool SudokuSolver::solve(){

    int row, col;

    if(!findEmptyLocation(row, col))
        return true;

    for(int num = 1; num <= 9; num++){
        if(isSafe(row, col, num)){

            board[row][col] = num;

            if(solve())
                return true;
            
            board[row][col] = 0;
        }
    }
    
    return false;
}

void SudokuSolver::displayBoard() {
    for (int i = 0; i < 9; i++) {
        for (int j = 0; j < 9; j++) {
            std::cout << board[i][j] << " ";
        }
        std::cout << std::endl;
    }
}