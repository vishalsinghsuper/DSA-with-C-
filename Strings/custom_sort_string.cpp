// Problem: Custom Sort String
// Description: Permute the characters of string s so that characters appearing
// in order follow the same relative order.
// Time Complexity: O(n + m)
// Space Complexity: O(n)

#include <array>
#include <cassert>
#include <iostream>
#include <string>

std::string customSortString(const std::string& order, const std::string& s) {
  std::array<int, 26> freq{};
  for (char c : s) {
    ++freq[c - 'a'];
  }
  std::string result;
  result.reserve(s.size());
  for (char c : order) {
    int& count = freq[c - 'a'];
    if (count > 0) {
      result.append(count, c);
      count = 0;
    }
  }
  for (int i = 0; i < 26; ++i) {
    if (freq[i] > 0) {
      result.append(freq[i], static_cast<char>('a' + i));
    }
  }
  return result;
}

int main() {
  assert(customSortString("cba", "abcd") == "cbad");
  assert(customSortString("bcafg", "abcd") == "bcad");
  std::cout << "All Custom Sort String tests passed.\n";
  return 0;
}
