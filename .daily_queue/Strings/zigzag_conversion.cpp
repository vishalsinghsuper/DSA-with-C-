// Problem: Zigzag Conversion
// Description: Rearrange a string into a zigzag pattern across numRows rows
// and read line by line.
// Time Complexity: O(n)
// Space Complexity: O(n)

#include <cassert>
#include <iostream>
#include <string>
#include <vector>

std::string zigzagConvert(const std::string& s, int numRows) {
  if (numRows <= 1 || numRows >= static_cast<int>(s.size())) {
    return s;
  }
  std::vector<std::string> rows(numRows);
  int row = 0;
  int dir = 1;
  for (char c : s) {
    rows[row].push_back(c);
    if (row == 0) {
      dir = 1;
    } else if (row == numRows - 1) {
      dir = -1;
    }
    row += dir;
  }
  std::string result;
  result.reserve(s.size());
  for (const auto& r : rows) {
    result += r;
  }
  return result;
}

int main() {
  assert(zigzagConvert("PAYPALISHIRING", 3) == "PAHNAPLSIIGYIR");
  assert(zigzagConvert("PAYPALISHIRING", 4) == "PINALSIGYAHRPI");
  assert(zigzagConvert("A", 1) == "A");
  std::cout << "All Zigzag Conversion tests passed.\n";
  return 0;
}
