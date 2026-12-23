// Problem: Longest Word in Dictionary through Deleting
// Description: Find the longest word in a dictionary that can be formed by
// deleting characters from s (breaking ties lexicographically).
// Time Complexity: O(d * (n + L))
// Space Complexity: O(1) auxiliary

#include <cassert>
#include <iostream>
#include <string>
#include <vector>

bool isSubseqOf(const std::string& word, const std::string& s) {
  size_t i = 0;
  size_t j = 0;
  while (i < word.size() && j < s.size()) {
    if (word[i] == s[j]) {
      ++i;
    }
    ++j;
  }
  return i == word.size();
}

std::string findLongestWord(const std::string& s,
                            const std::vector<std::string>& dictionary) {
  std::string best;
  for (const auto& word : dictionary) {
    if (word.size() < best.size() ||
        (word.size() == best.size() && word >= best)) {
      continue;
    }
    if (isSubseqOf(word, s)) {
      best = word;
    }
  }
  return best;
}

int main() {
  assert(findLongestWord("abpcplea", {"ale", "apple", "monkey", "plea"}) ==
         "apple");
  assert(findLongestWord("abpcplea", {"a", "b", "c"}) == "a");
  std::cout << "All Longest Word in Dictionary tests passed.\n";
  return 0;
}
