// Problem: Reorganize String
// Description: Rearrange characters so that no two adjacent characters are the
// same, or return an empty string if impossible.
// Time Complexity: O(n)
// Space Complexity: O(n)

#include <array>
#include <cassert>
#include <iostream>
#include <string>

std::string reorganizeString(const std::string& s) {
  int n = static_cast<int>(s.size());
  std::array<int, 26> freq{};
  int maxChar = 0;
  for (char c : s) {
    int idx = c - 'a';
    if (++freq[idx] > freq[maxChar]) {
      maxChar = idx;
    }
  }
  if (freq[maxChar] > (n + 1) / 2) {
    return "";
  }
  std::string result(n, ' ');
  int pos = 0;
  while (freq[maxChar] > 0) {
    result[pos] = static_cast<char>('a' + maxChar);
    pos += 2;
    --freq[maxChar];
  }
  for (int i = 0; i < 26; ++i) {
    while (freq[i] > 0) {
      if (pos >= n) {
        pos = 1;
      }
      result[pos] = static_cast<char>('a' + i);
      pos += 2;
      --freq[i];
    }
  }
  return result;
}

int main() {
  std::string r1 = reorganizeString("aab");
  assert(r1.size() == 3 && r1[0] != r1[1] && r1[1] != r1[2]);
  assert(reorganizeString("aaab") == "");
  std::string r3 = reorganizeString("vvvlo");
  assert(r3.size() == 5);
  for (size_t i = 1; i < r3.size(); ++i) {
    assert(r3[i] != r3[i - 1]);
  }
  std::cout << "All Reorganize String tests passed.\n";
  return 0;
}
