// Problem: Number of Islands
// Description: Count the number of connected islands of '1's in a 2D binary
// grid using depth-first search flood fill.
// Time Complexity: O(rows * cols)
// Space Complexity: O(rows * cols) worst-case recursion stack

#include <cassert>
#include <iostream>
#include <vector>

void dfsFloodFill(std::vector<std::vector<char>>& grid, int r, int c) {
  int rows = static_cast<int>(grid.size());
  int cols = static_cast<int>(grid[0].size());
  if (r < 0 || r >= rows || c < 0 || c >= cols || grid[r][c] != '1') {
    return;
  }

  grid[r][c] = '0';
  dfsFloodFill(grid, r + 1, c);
  dfsFloodFill(grid, r - 1, c);
  dfsFloodFill(grid, r, c + 1);
  dfsFloodFill(grid, r, c - 1);
}

int numIslands(std::vector<std::vector<char>> grid) {
  if (grid.empty() || grid[0].empty()) {
    return 0;
  }

  int rows = static_cast<int>(grid.size());
  int cols = static_cast<int>(grid[0].size());
  int count = 0;

  for (int r = 0; r < rows; ++r) {
    for (int c = 0; c < cols; ++c) {
      if (grid[r][c] == '1') {
        ++count;
        dfsFloodFill(grid, r, c);
      }
    }
  }
  return count;
}

int main() {
  std::vector<std::vector<char>> grid1 = {
      {'1', '1', '1', '1', '0'},
      {'1', '1', '0', '1', '0'},
      {'1', '1', '0', '0', '0'},
      {'0', '0', '0', '0', '0'},
  };
  assert(numIslands(grid1) == 1);

  std::vector<std::vector<char>> grid2 = {
      {'1', '1', '0', '0', '0'},
      {'1', '1', '0', '0', '0'},
      {'0', '0', '1', '0', '0'},
      {'0', '0', '0', '1', '1'},
  };
  assert(numIslands(grid2) == 3);

  std::vector<std::vector<char>> emptyGrid;
  assert(numIslands(emptyGrid) == 0);

  std::cout << "All Number of Islands tests passed.\n";
  return 0;
}
