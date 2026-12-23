// Problem: Rabin-Karp Substring Search
// Description: Find the first index of pattern in text using a polynomial
// rolling hash with collision verification.
// Time Complexity: O(n + m) average
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <string>

int rabinKarp(const std::string& text, const std::string& pattern) {
  int n = static_cast<int>(text.size());
  int m = static_cast<int>(pattern.size());
  if (m == 0) {
    return 0;
  }
  if (m > n) {
    return -1;
  }
  constexpr long long kBase = 257;
  constexpr long long kMod = 1000000007;
  long long power = 1;
  for (int i = 0; i < m - 1; ++i) {
    power = (power * kBase) % kMod;
  }
  long long patHash = 0;
  long long winHash = 0;
  for (int i = 0; i < m; ++i) {
    patHash = (patHash * kBase + static_cast<unsigned char>(pattern[i])) % kMod;
    winHash = (winHash * kBase + static_cast<unsigned char>(text[i])) % kMod;
  }
  for (int i = 0; i <= n - m; ++i) {
    if (patHash == winHash && text.compare(i, m, pattern) == 0) {
      return i;
    }
    if (i < n - m) {
      long long removed =
          (static_cast<unsigned char>(text[i]) * power) % kMod;
      winHash = (winHash - removed + kMod) % kMod;
      winHash =
          (winHash * kBase + static_cast<unsigned char>(text[i + m])) % kMod;
    }
  }
  return -1;
}

int main() {
  assert(rabinKarp("hello world", "world") == 6);
  assert(rabinKarp("aaaaa", "bba") == -1);
  assert(rabinKarp("abcxabcdabcdabcy", "abcdabcy") == 8);
  std::cout << "All Rabin-Karp Substring Search tests passed.\n";
  return 0;
}
