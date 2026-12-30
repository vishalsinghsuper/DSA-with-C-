// Problem: Rotting Oranges
// Description: Find the minimum number of minutes until no fresh orange
// remains in a grid using multi-source BFS starting from all rotten oranges.
// Time Complexity: O(r * c)
// Space Complexity: O(r * c)

#include <array>
#include <cassert>
#include <iostream>
#include <queue>
#include <utility>
#include <vector>

int orangesRotting(std::vector<std::vector<int>> grid) {
  if (grid.empty() || grid[0].empty()) {
    return 0;
  }

  const int rows = static_cast<int>(grid.size());
  const int cols = static_cast<int>(grid[0].size());
  std::queue<std::pair<int, int>> rotten;
  int fresh_count = 0;

  for (int r = 0; r < rows; ++r) {
    for (int c = 0; c < cols; ++c) {
      if (grid[r][c] == 2) {
        rotten.push({r, c});
      } else if (grid[r][c] == 1) {
        ++fresh_count;
      }
    }
  }

  if (fresh_count == 0) {
    return 0;
  }

  const std::array<std::pair<int, int>, 4> dirs = {
      {{1, 0}, {-1, 0}, {0, 1}, {0, -1}}};
  int minutes = 0;

  while (!rotten.empty() && fresh_count > 0) {
    int level_size = static_cast<int>(rotten.size());
    for (int i = 0; i < level_size; ++i) {
      auto [r, c] = rotten.front();
      rotten.pop();

      for (const auto& [dr, dc] : dirs) {
        int nr = r + dr;
        int nc = c + dc;
        if (nr >= 0 && nr < rows && nc >= 0 && nc < cols &&
            grid[nr][nc] == 1) {
          grid[nr][nc] = 2;
          --fresh_count;
          rotten.push({nr, nc});
        }
      }
    }
    ++minutes;
  }

  return fresh_count == 0 ? minutes : -1;
}

int main() {
  assert(orangesRotting({{2, 1, 1}, {1, 1, 0}, {0, 1, 1}}) == 4);
  assert(orangesRotting({{2, 1, 1}, {0, 1, 1}, {1, 0, 1}}) == -1);
  assert(orangesRotting({{0, 2}}) == 0);
  assert(orangesRotting({{0, 0}, {0, 0}}) == 0);

  std::cout << "All Rotting Oranges tests passed.\n";
  return 0;
}
