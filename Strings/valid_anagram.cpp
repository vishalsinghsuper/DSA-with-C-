// Problem: Valid Anagram
// Description: Determine whether two lowercase strings s and t are anagrams
// of each other using a fixed-size frequency array.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <array>
#include <cassert>
#include <iostream>
#include <string>

bool isAnagram(const std::string& s, const std::string& t) {
  if (s.size() != t.size()) {
    return false;
  }
  std::array<int, 26> freq{};
  for (size_t i = 0; i < s.size(); ++i) {
    ++freq[s[i] - 'a'];
    --freq[t[i] - 'a'];
  }
  for (int count : freq) {
    if (count != 0) {
      return false;
    }
  }
  return true;
}

int main() {
  assert(isAnagram("anagram", "nagaram") == true);
  assert(isAnagram("rat", "car") == false);
  assert(isAnagram("listen", "silent") == true);
  assert(isAnagram("ab", "a") == false);
  std::cout << "All Valid Anagram tests passed.\n";
  return 0;
}
