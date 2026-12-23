// Problem: Buddy Strings
// Description: Return true if you can swap exactly two letters in s to obtain
// goal.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <array>
#include <cassert>
#include <iostream>
#include <string>
#include <vector>

bool buddyStrings(const std::string& s, const std::string& goal) {
  if (s.size() != goal.size()) {
    return false;
  }
  if (s == goal) {
    std::array<int, 26> freq{};
    for (char c : s) {
      if (++freq[c - 'a'] >= 2) {
        return true;
      }
    }
    return false;
  }
  std::vector<size_t> diffs;
  for (size_t i = 0; i < s.size(); ++i) {
    if (s[i] != goal[i]) {
      diffs.push_back(i);
      if (diffs.size() > 2) {
        return false;
      }
    }
  }
  return diffs.size() == 2 && s[diffs[0]] == goal[diffs[1]] &&
         s[diffs[1]] == goal[diffs[0]];
}

int main() {
  assert(buddyStrings("ab", "ba") == true);
  assert(buddyStrings("ab", "ab") == false);
  assert(buddyStrings("aa", "aa") == true);
  assert(buddyStrings("aaaaaaabc", "aaaaaaacb") == true);
  std::cout << "All Buddy Strings tests passed.\n";
  return 0;
}
