#include <iostream>
#include <vector>
#include <chrono>
#include "../include/sudoku.hpp"

int main()
{

    std::vector<std::vector<int>> puzzle = {
        {5, 3, 0, 0, 7, 0, 0, 0, 0},
        {6, 0, 0, 1, 9, 5, 0, 0, 0},
        {0, 9, 8, 0, 0, 0, 0, 6, 0},
        {8, 0, 0, 0, 6, 0, 0, 0, 3},
        {4, 0, 0, 8, 0, 3, 0, 0, 1},
        {7, 0, 0, 0, 2, 0, 0, 0, 6},
        {0, 6, 0, 0, 0, 0, 2, 8, 0},
        {0, 0, 0, 4, 1, 9, 0, 0, 5},
        {0, 0, 0, 0, 8, 0, 0, 7, 9}};

    SudokuSolver solver(puzzle);

    std::cout << "--- Professional Sudoku Solver ---" << std::endl;
    std::cout << "Starting Backtracking Algorithm..." << std::endl;

    auto start = std::chrono::high_resolution_clock::now();

    if (solver.solve())
    {

        auto stop = std::chrono::high_resolution_clock::now();
        auto duration = std::chrono::duration_cast<std::chrono::microseconds>(stop - start);

        std::cout << "\nSolution found successfully!" << std::endl;
        solver.displayBoard();

        std::cout << "\n-----------------------------------" << std::endl;
        std::cout << "Execution Time: " << duration.count() / 1000.0 << " ms" << std::endl;
        std::cout << "-----------------------------------" << std::endl;
    }
    else
    {
        std::cout << "No solution exists for the given puzzle." << std::endl;
    }

    return 0;
}