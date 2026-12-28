// Problem: KMP Substring Search
// Description: Find the first occurrence of pattern inside text using the
// Knuth-Morris-Pratt prefix function (LPS array).
// Time Complexity: O(n + m)
// Space Complexity: O(m)

#include <cassert>
#include <iostream>
#include <string>
#include <vector>

std::vector<int> buildLPS(const std::string& pattern) {
  std::vector<int> lps(pattern.size(), 0);
  int len = 0;
  for (size_t i = 1; i < pattern.size();) {
    if (pattern[i] == pattern[len]) {
      lps[i++] = ++len;
    } else if (len > 0) {
      len = lps[len - 1];
    } else {
      lps[i++] = 0;
    }
  }
  return lps;
}

int kmpSearch(const std::string& text, const std::string& pattern) {
  if (pattern.empty()) {
    return 0;
  }
  std::vector<int> lps = buildLPS(pattern);
  size_t i = 0;
  size_t j = 0;
  while (i < text.size()) {
    if (text[i] == pattern[j]) {
      ++i;
      ++j;
      if (j == pattern.size()) {
        return static_cast<int>(i - j);
      }
    } else if (j > 0) {
      j = lps[j - 1];
    } else {
      ++i;
    }
  }
  return -1;
}

int main() {
  assert(kmpSearch("sadbutsad", "sad") == 0);
  assert(kmpSearch("leetcode", "leeto") == -1);
  assert(kmpSearch("abxabcabcaby", "abcaby") == 6);
  std::cout << "All KMP Substring Search tests passed.\n";
  return 0;
}
