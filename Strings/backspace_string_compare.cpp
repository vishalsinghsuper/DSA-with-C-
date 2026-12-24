// Problem: Backspace String Compare
// Description: Check if two strings are equal when typed into empty editors
// where '#' represents a backspace character.
// Time Complexity: O(n + m)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <string>

int nextValidIndex(const std::string& s, int idx) {
  int skips = 0;
  while (idx >= 0) {
    if (s[idx] == '#') {
      ++skips;
      --idx;
    } else if (skips > 0) {
      --skips;
      --idx;
    } else {
      break;
    }
  }
  return idx;
}

bool backspaceCompare(const std::string& s, const std::string& t) {
  int i = static_cast<int>(s.size()) - 1;
  int j = static_cast<int>(t.size()) - 1;
  while (i >= 0 || j >= 0) {
    i = nextValidIndex(s, i);
    j = nextValidIndex(t, j);
    if (i >= 0 && j >= 0) {
      if (s[i] != t[j]) {
        return false;
      }
    } else if (i >= 0 || j >= 0) {
      return false;
    }
    --i;
    --j;
  }
  return true;
}

int main() {
  assert(backspaceCompare("ab#c", "ad#c") == true);
  assert(backspaceCompare("ab##", "c#d#") == true);
  assert(backspaceCompare("a#c", "b") == false);
  std::cout << "All Backspace String Compare tests passed.\n";
  return 0;
}
