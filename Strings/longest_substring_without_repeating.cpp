// Problem: Longest Substring Without Repeating Characters
// Description: Given a string s, find the length of the longest substring
// without repeating characters using a sliding window.
// Time Complexity: O(n)
// Space Complexity: O(1) (fixed 256-character ASCII table)

#include <algorithm>
#include <array>
#include <cassert>
#include <iostream>
#include <string>

int lengthOfLongestSubstring(const std::string& s) {
  std::array<int, 256> last_seen;
  last_seen.fill(-1);

  int best = 0;
  int left = 0;
  for (int right = 0; right < static_cast<int>(s.size()); ++right) {
    unsigned char ch = static_cast<unsigned char>(s[right]);
    if (last_seen[ch] >= left) {
      left = last_seen[ch] + 1;
    }
    last_seen[ch] = right;
    best = std::max(best, right - left + 1);
  }
  return best;
}

int main() {
  assert(lengthOfLongestSubstring("abcabcbb") == 3);
  assert(lengthOfLongestSubstring("bbbbb") == 1);
  assert(lengthOfLongestSubstring("pwwkew") == 3);
  assert(lengthOfLongestSubstring("") == 0);
  assert(lengthOfLongestSubstring("dvdf") == 3);
  std::cout << "All Longest Substring Without Repeating tests passed.\n";
  return 0;
}
