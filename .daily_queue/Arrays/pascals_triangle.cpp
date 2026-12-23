// Problem: Pascal's Triangle
// Description: Generate the first numRows rows of Pascal's triangle.
// Time Complexity: O(numRows^2)
// Space Complexity: O(numRows^2)

#include <cassert>
#include <iostream>
#include <vector>

std::vector<std::vector<int>> generatePascal(int numRows) {
  std::vector<std::vector<int>> triangle;
  triangle.reserve(numRows);
  for (int r = 0; r < numRows; ++r) {
    std::vector<int> row(r + 1, 1);
    for (int c = 1; c < r; ++c) {
      row[c] = triangle[r - 1][c - 1] + triangle[r - 1][c];
    }
    triangle.push_back(row);
  }
  return triangle;
}

int main() {
  std::vector<std::vector<int>> expected{
      {1}, {1, 1}, {1, 2, 1}, {1, 3, 3, 1}, {1, 4, 6, 4, 1}};
  assert(generatePascal(5) == expected);
  assert(generatePascal(0).empty());
  std::cout << "All Pascal's Triangle tests passed.\n";
  return 0;
}
