// Problem: Reverse Words in a String
// Description: Reverse the order of words in a string while collapsing extra
// leading, trailing, and intermediate spaces to single spaces.
// Time Complexity: O(n)
// Space Complexity: O(n)

#include <cassert>
#include <iostream>
#include <string>
#include <vector>

std::string reverseWords(const std::string& s) {
  std::vector<std::string> words;
  size_t i = 0;
  size_t n = s.size();

  while (i < n) {
    while (i < n && s[i] == ' ') {
      ++i;
    }
    if (i >= n) {
      break;
    }
    size_t start = i;
    while (i < n && s[i] != ' ') {
      ++i;
    }
    words.push_back(s.substr(start, i - start));
  }

  std::string result;
  for (int k = static_cast<int>(words.size()) - 1; k >= 0; --k) {
    if (!result.empty()) {
      result += ' ';
    }
    result += words[k];
  }
  return result;
}

int main() {
  assert(reverseWords("the sky is blue") == "blue is sky the");
  assert(reverseWords("  hello world  ") == "world hello");
  assert(reverseWords("a good   example") == "example good a");
  assert(reverseWords("   single   ") == "single");
  std::cout << "All Reverse Words tests passed.\n";
  return 0;
}
