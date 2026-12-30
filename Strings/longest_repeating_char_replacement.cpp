// Problem: Longest Repeating Character Replacement
// Description: Find the length of the longest substring that can be turned
// into a single repeating uppercase letter with at most k replacements.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <algorithm>
#include <array>
#include <cassert>
#include <iostream>
#include <string>

int characterReplacement(const std::string& s, int k) {
  std::array<int, 26> freq{};
  int left = 0;
  int maxFreq = 0;
  int best = 0;
  for (int right = 0; right < static_cast<int>(s.size()); ++right) {
    maxFreq = std::max(maxFreq, ++freq[s[right] - 'A']);
    while ((right - left + 1) - maxFreq > k) {
      --freq[s[left++] - 'A'];
    }
    best = std::max(best, right - left + 1);
  }
  return best;
}

int main() {
  assert(characterReplacement("ABAB", 2) == 4);
  assert(characterReplacement("AABABBA", 1) == 4);
  assert(characterReplacement("AAAA", 0) == 4);
  std::cout << "All Longest Repeating Character Replacement tests passed.\n";
  return 0;
}
