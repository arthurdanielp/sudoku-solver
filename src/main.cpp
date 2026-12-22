#include "sudoku.hpp"
#include <iostream>
#include <sstream>
#include <string>
int main() {
    Board board{};
    std::cout << "=== Sudoku Solver ===\nEnter 9 rows of 9 digits (0 = empty), separated by spaces.\n";
    for (int r = 0; r < 9; ++r) {
        std::cout << "Row " << r + 1 << ": ";
        std::string line, extra;
        if (!std::getline(std::cin, line)) { std::cerr << "Incomplete input.\n"; return 1; }
        std::istringstream in(line);
        for (int& n : board[r]) if (!(in >> n) || n < 0 || n > 9) {
            std::cerr << "Invalid row: enter nine integers from 0 to 9.\n"; return 1;
        }
        if (in >> extra) { std::cerr << "Too many values.\n"; return 1; }
    }
    if (!valid(board)) { std::cerr << "Invalid board: repeated digits.\n"; return 1; }
    if (!solve(board)) { std::cout << "No solution found.\n"; return 2; }
    std::cout << "\nSolution:\n";
    for (int r = 0; r < 9; ++r) {
        if (r % 3 == 0) std::cout << "+-------+-------+-------+\n";
        for (int c = 0; c < 9; ++c) {
            if (c % 3 == 0) std::cout << "| ";
            std::cout << board[r][c] << ' ';
        }
        std::cout << "|\n";
    }
    std::cout << "+-------+-------+-------+\n";
}
