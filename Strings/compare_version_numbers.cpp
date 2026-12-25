// Problem: Compare Version Numbers
// Description: Compare two dot-separated version strings ignoring leading
// zeros and treating missing trailing revisions as zero.
// Time Complexity: O(n + m)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <string>

int compareVersion(const std::string& v1, const std::string& v2) {
  size_t i = 0;
  size_t j = 0;
  size_t n = v1.size();
  size_t m = v2.size();
  while (i < n || j < m) {
    long long num1 = 0;
    while (i < n && v1[i] != '.') {
      num1 = num1 * 10 + (v1[i++] - '0');
    }
    long long num2 = 0;
    while (j < m && v2[j] != '.') {
      num2 = num2 * 10 + (v2[j++] - '0');
    }
    if (num1 < num2) {
      return -1;
    }
    if (num1 > num2) {
      return 1;
    }
    if (i < n) {
      ++i;
    }
    if (j < m) {
      ++j;
    }
  }
  return 0;
}

int main() {
  assert(compareVersion("1.01", "1.001") == 0);
  assert(compareVersion("1.0", "1.0.0") == 0);
  assert(compareVersion("0.1", "1.1") == -1);
  assert(compareVersion("2.1", "2.0.9") == 1);
  std::cout << "All Compare Version Numbers tests passed.\n";
  return 0;
}
