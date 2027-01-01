// Problem: Partition Labels
// Description: Partition a string into as many contiguous parts as possible so
// that each letter appears in at most one part.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <algorithm>
#include <array>
#include <cassert>
#include <iostream>
#include <string>
#include <vector>

std::vector<int> partitionLabels(const std::string& s) {
  std::array<int, 26> lastIndex{};
  for (int i = 0; i < static_cast<int>(s.size()); ++i) {
    lastIndex[s[i] - 'a'] = i;
  }
  std::vector<int> sizes;
  int start = 0;
  int end = 0;
  for (int i = 0; i < static_cast<int>(s.size()); ++i) {
    end = std::max(end, lastIndex[s[i] - 'a']);
    if (i == end) {
      sizes.push_back(end - start + 1);
      start = i + 1;
    }
  }
  return sizes;
}

int main() {
  assert((partitionLabels("ababcbacadefegdehijhklij") ==
          std::vector<int>{9, 7, 8}));
  assert((partitionLabels("eccbbbbdec") == std::vector<int>{10}));
  std::cout << "All Partition Labels tests passed.\n";
  return 0;
}
