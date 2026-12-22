#pragma once
#include <array>
using Board = std::array<std::array<int, 9>, 9>;
bool valid(const Board& board);
bool solve(Board& board);
