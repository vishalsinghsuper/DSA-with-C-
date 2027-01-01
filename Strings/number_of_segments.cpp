// Problem: Number of Segments in a String
// Description: Count the number of contiguous non-space segments in a string.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <string>

int countSegments(const std::string& s) {
  int count = 0;
  for (size_t i = 0; i < s.size(); ++i) {
    if (s[i] != ' ' && (i == 0 || s[i - 1] == ' ')) {
      ++count;
    }
  }
  return count;
}

int main() {
  assert(countSegments("Hello, my name is John") == 5);
  assert(countSegments("Hello") == 1);
  assert(countSegments("   ") == 0);
  assert(countSegments("") == 0);
  std::cout << "All Number of Segments tests passed.\n";
  return 0;
}
