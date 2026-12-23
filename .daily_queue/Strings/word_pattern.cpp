// Problem: Word Pattern
// Description: Check whether a string of space-separated words follows the
// exact bijection given by a character pattern.
// Time Complexity: O(n)
// Space Complexity: O(n)

#include <cassert>
#include <iostream>
#include <sstream>
#include <string>
#include <unordered_map>
#include <vector>

bool wordPattern(const std::string& pattern, const std::string& s) {
  std::vector<std::string> words;
  std::istringstream iss(s);
  std::string word;
  while (iss >> word) {
    words.push_back(word);
  }
  if (words.size() != pattern.size()) {
    return false;
  }
  std::unordered_map<char, std::string> pToW;
  std::unordered_map<std::string, char> wToP;
  for (size_t i = 0; i < pattern.size(); ++i) {
    char c = pattern[i];
    const std::string& w = words[i];
    if (pToW.count(c) && pToW[c] != w) {
      return false;
    }
    if (wToP.count(w) && wToP[w] != c) {
      return false;
    }
    pToW[c] = w;
    wToP[w] = c;
  }
  return true;
}

int main() {
  assert(wordPattern("abba", "dog cat cat dog") == true);
  assert(wordPattern("abba", "dog cat cat fish") == false);
  assert(wordPattern("aaaa", "dog cat cat dog") == false);
  assert(wordPattern("abba", "dog dog dog dog") == false);
  std::cout << "All Word Pattern tests passed.\n";
  return 0;
}
