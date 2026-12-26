// Problem: Defanging an IP Address
// Description: Replace every period '.' in an IPv4 address with '[.]'.
// Time Complexity: O(n)
// Space Complexity: O(n)

#include <cassert>
#include <iostream>
#include <string>

std::string defangIPaddr(const std::string& address) {
  std::string result;
  result.reserve(address.size() + 6);
  for (char c : address) {
    if (c == '.') {
      result += "[.]";
    } else {
      result.push_back(c);
    }
  }
  return result;
}

int main() {
  assert(defangIPaddr("1.1.1.1") == "1[.]1[.]1[.]1");
  assert(defangIPaddr("255.100.50.0") == "255[.]100[.]50[.]0");
  std::cout << "All Defanging an IP Address tests passed.\n";
  return 0;
}
