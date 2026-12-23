// Problem: Merge Strings Alternately
// Description: Merge two strings by adding letters in alternating order and
// appending the remaining tail of the longer string.
// Time Complexity: O(n + m)
// Space Complexity: O(n + m)

#include <cassert>
#include <iostream>
#include <string>

std::string mergeAlternately(const std::string& word1,
                             const std::string& word2) {
  std::string result;
  result.reserve(word1.size() + word2.size());
  size_t i = 0;
  size_t j = 0;
  while (i < word1.size() || j < word2.size()) {
    if (i < word1.size()) {
      result.push_back(word1[i++]);
    }
    if (j < word2.size()) {
      result.push_back(word2[j++]);
    }
  }
  return result;
}

int main() {
  assert(mergeAlternately("abc", "pqr") == "apbqcr");
  assert(mergeAlternately("ab", "pqrs") == "apbqrs");
  assert(mergeAlternately("abcd", "pq") == "apbqcd");
  std::cout << "All Merge Strings Alternately tests passed.\n";
  return 0;
}
