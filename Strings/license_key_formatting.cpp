// Problem: License Key Formatting
// Description: Reformat a license key string into uppercase groups of size k
// separated by dashes (with only the first group allowed to be shorter).
// Time Complexity: O(n)
// Space Complexity: O(n)

#include <algorithm>
#include <cassert>
#include <cctype>
#include <iostream>
#include <string>

std::string licenseKeyFormatting(const std::string& s, int k) {
  std::string result;
  int groupLen = 0;
  for (int i = static_cast<int>(s.size()) - 1; i >= 0; --i) {
    if (s[i] == '-') {
      continue;
    }
    if (groupLen == k) {
      result.push_back('-');
      groupLen = 0;
    }
    result.push_back(
        static_cast<char>(std::toupper(static_cast<unsigned char>(s[i]))));
    ++groupLen;
  }
  std::reverse(result.begin(), result.end());
  return result;
}

int main() {
  assert(licenseKeyFormatting("5F3Z-2e-9-w", 4) == "5F3Z-2E9W");
  assert(licenseKeyFormatting("2-5g-3-J", 2) == "2-5G-3J");
  std::cout << "All License Key Formatting tests passed.\n";
  return 0;
}
