#include "sudoku.hpp"
namespace {
bool allowed(const Board& b, int r, int c, int n) {
    for (int i = 0; i < 9; ++i) {
        if (i != c && b[r][i] == n) return false;
        if (i != r && b[i][c] == n) return false;
        int y = r / 3 * 3 + i / 3, x = c / 3 * 3 + i % 3;
        if ((y != r || x != c) && b[y][x] == n) return false;
    }
    return true;
}
bool search(Board& b) {
    for (int r = 0; r < 9; ++r) for (int c = 0; c < 9; ++c) {
        if (b[r][c] != 0) continue;
        for (int n = 1; n <= 9; ++n) if (allowed(b, r, c, n)) {
            b[r][c] = n;
            if (search(b)) return true;
            b[r][c] = 0;
        }
        return false;
    }
    return true;
}
}
bool valid(const Board& b) {
    for (int r = 0; r < 9; ++r) for (int c = 0; c < 9; ++c) {
        int n = b[r][c];
        if (n < 0 || n > 9 || (n && !allowed(b, r, c, n))) return false;
    }
    return true;
}
bool solve(Board& b) { return valid(b) && search(b); }
