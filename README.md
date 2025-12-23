# High-Efficiency Sudoku Solver (C++)

A strong automated solver created for solving complex Sudoku positions employing **Recursive Backtracking** and **Heuristic-based Search Tree Prunning** techniques.

## Performance Metrics
- **Execution Time**: Can solve the 'Hard' level grids within **< 1ms**.
- **Efficiency**: Utilizing pruning to prune billions of invalid states in the state space.

## Technical Implementation
- **Algorithm**; Recursive Backtracking
- **Pruning Strategy**: Real-time constraint propagation for Row, Column, and 3x3 Subgrids to ensure minimal tree search depth.
- **Performance Tracking**: Incorporated `std::chrono` for high-resolution code timing.

### Project Structure

- `src/`: Code for implementation logic.
- `include/`: Class definitions and header files.
- `bin/`: Compiled executable.

## Build Instructions
```powershell/command line
g++ -std=c++17 -I include src/main.cpp src/sudoku.cpp -o bin/solver.exe
./bin/solver.exe