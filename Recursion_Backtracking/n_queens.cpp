// Problem: N-Queens
// Description: Place n queens on an n x n chessboard so that no two queens
// attack each other using backtracking with column and diagonal tracking.
// Time Complexity: O(n!)
// Space Complexity: O(n^2) for storing solutions, O(n) auxiliary recursion

#include <cassert>
#include <iostream>
#include <string>
#include <vector>

void backtrackQueens(int row, int n, std::vector<std::string>& board,
                     std::vector<bool>& cols, std::vector<bool>& diag1,
                     std::vector<bool>& diag2,
                     std::vector<std::vector<std::string>>& solutions) {
  if (row == n) {
    solutions.push_back(board);
    return;
  }

  for (int col = 0; col < n; ++col) {
    int d1 = row - col + n - 1;
    int d2 = row + col;
    if (cols[col] || diag1[d1] || diag2[d2]) {
      continue;
    }

    board[row][col] = 'Q';
    cols[col] = true;
    diag1[d1] = true;
    diag2[d2] = true;

    backtrackQueens(row + 1, n, board, cols, diag1, diag2, solutions);

    board[row][col] = '.';
    cols[col] = false;
    diag1[d1] = false;
    diag2[d2] = false;
  }
}

std::vector<std::vector<std::string>> solveNQueens(int n) {
  std::vector<std::vector<std::string>> solutions;
  if (n <= 0) {
    return solutions;
  }

  std::vector<std::string> board(n, std::string(n, '.'));
  std::vector<bool> cols(n, false);
  std::vector<bool> diag1(2 * n - 1, false);
  std::vector<bool> diag2(2 * n - 1, false);

  backtrackQueens(0, n, board, cols, diag1, diag2, solutions);
  return solutions;
}

int main() {
  assert(solveNQueens(1).size() == 1);
  assert(solveNQueens(2).empty());
  assert(solveNQueens(3).empty());

  auto sol4 = solveNQueens(4);
  assert(sol4.size() == 2);
  assert((sol4[0] == std::vector<std::string>{".Q..", "...Q", "Q...", "..Q."}));
  assert((sol4[1] == std::vector<std::string>{"..Q.", "Q...", "...Q", ".Q.."}));

  assert(solveNQueens(8).size() == 92);

  std::cout << "All N-Queens tests passed.\n";
  return 0;
}
