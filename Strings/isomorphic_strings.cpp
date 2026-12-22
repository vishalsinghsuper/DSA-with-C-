// Problem: Isomorphic Strings
// Description: Determine if two strings s and t are isomorphic by checking a
// one-to-one mapping between characters in both directions.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <array>
#include <cassert>
#include <iostream>
#include <string>

bool isIsomorphic(const std::string& s, const std::string& t) {
  if (s.size() != t.size()) {
    return false;
  }
  std::array<int, 256> mapST{};
  std::array<int, 256> mapTS{};
  for (size_t i = 0; i < s.size(); ++i) {
    unsigned char cs = static_cast<unsigned char>(s[i]);
    unsigned char ct = static_cast<unsigned char>(t[i]);
    if (mapST[cs] != mapTS[ct]) {
      return false;
    }
    mapST[cs] = static_cast<int>(i) + 1;
    mapTS[ct] = static_cast<int>(i) + 1;
  }
  return true;
}

int main() {
  assert(isIsomorphic("egg", "add") == true);
  assert(isIsomorphic("foo", "bar") == false);
  assert(isIsomorphic("paper", "title") == true);
  assert(isIsomorphic("badc", "baba") == false);
  std::cout << "All Isomorphic Strings tests passed.\n";
  return 0;
}
