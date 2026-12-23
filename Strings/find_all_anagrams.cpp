// Problem: Find All Anagrams in a String
// Description: Given lowercase strings s and p, return all start indices of
// p's anagrams in s using a fixed-size sliding window.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <array>
#include <cassert>
#include <iostream>
#include <string>
#include <vector>

std::vector<int> findAnagrams(const std::string& s, const std::string& p) {
  std::vector<int> result;
  if (s.size() < p.size()) {
    return result;
  }
  std::array<int, 26> pFreq{};
  std::array<int, 26> wFreq{};
  for (size_t i = 0; i < p.size(); ++i) {
    ++pFreq[p[i] - 'a'];
    ++wFreq[s[i] - 'a'];
  }
  if (wFreq == pFreq) {
    result.push_back(0);
  }
  for (size_t i = p.size(); i < s.size(); ++i) {
    ++wFreq[s[i] - 'a'];
    --wFreq[s[i - p.size()] - 'a'];
    if (wFreq == pFreq) {
      result.push_back(static_cast<int>(i - p.size() + 1));
    }
  }
  return result;
}

int main() {
  assert((findAnagrams("cbaebabacd", "abc") == std::vector<int>{0, 6}));
  assert((findAnagrams("abab", "ab") == std::vector<int>{0, 1, 2}));
  assert(findAnagrams("a", "ab").empty());
  std::cout << "All Find All Anagrams in a String tests passed.\n";
  return 0;
}
