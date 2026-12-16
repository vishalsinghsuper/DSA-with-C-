// Problem: First Unique Character in a String
// Description: Find the first non-repeating character in a lowercase string
// and return its index, or -1 if it does not exist.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <array>
#include <cassert>
#include <iostream>
#include <string>

int firstUniqChar(const std::string& s) {
  std::array<int, 26> freq{};
  for (char ch : s) {
    ++freq[ch - 'a'];
  }
  for (int i = 0; i < static_cast<int>(s.size()); ++i) {
    if (freq[s[i] - 'a'] == 1) {
      return i;
    }
  }
  return -1;
}

int main() {
  assert(firstUniqChar("leetcode") == 0);
  assert(firstUniqChar("loveleetcode") == 2);
  assert(firstUniqChar("aabb") == -1);
  assert(firstUniqChar("z") == 0);
  std::cout << "All First Unique Character tests passed.\n";
  return 0;
}
