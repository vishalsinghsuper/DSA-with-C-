// Problem: Minimum Window Substring
// Description: Find the shortest substring of s that contains every character
// of t (including duplicates) using a variable-size sliding window.
// Time Complexity: O(n + m)
// Space Complexity: O(1)

#include <array>
#include <cassert>
#include <iostream>
#include <limits>
#include <string>

std::string minWindow(const std::string& s, const std::string& t) {
  if (s.empty() || t.empty() || s.size() < t.size()) {
    return "";
  }
  std::array<int, 128> need{};
  for (char c : t) {
    ++need[static_cast<unsigned char>(c)];
  }
  int remaining = static_cast<int>(t.size());
  int bestStart = 0;
  int bestLen = std::numeric_limits<int>::max();
  int left = 0;

  for (int right = 0; right < static_cast<int>(s.size()); ++right) {
    unsigned char rc = static_cast<unsigned char>(s[right]);
    if (need[rc] > 0) {
      --remaining;
    }
    --need[rc];

    while (remaining == 0) {
      int currLen = right - left + 1;
      if (currLen < bestLen) {
        bestLen = currLen;
        bestStart = left;
      }
      unsigned char lc = static_cast<unsigned char>(s[left]);
      ++need[lc];
      if (need[lc] > 0) {
        ++remaining;
      }
      ++left;
    }
  }
  return (bestLen == std::numeric_limits<int>::max())
             ? ""
             : s.substr(bestStart, bestLen);
}

int main() {
  assert(minWindow("ADOBECODEBANC", "ABC") == "BANC");
  assert(minWindow("a", "a") == "a");
  assert(minWindow("a", "aa") == "");
  assert(minWindow("aaflslflsldkalskaaa", "aaa") == "aaa");
  std::cout << "All Minimum Window Substring tests passed.\n";
  return 0;
}
