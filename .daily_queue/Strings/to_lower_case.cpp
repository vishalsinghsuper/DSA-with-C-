// Problem: To Lower Case
// Description: Convert all uppercase ASCII letters in a string to lowercase
// without relying on locale-dependent transforms.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <string>

std::string toLowerCase(std::string s) {
  for (char& c : s) {
    if (c >= 'A' && c <= 'Z') {
      c = static_cast<char>(c - 'A' + 'a');
    }
  }
  return s;
}

int main() {
  assert(toLowerCase("Hello") == "hello");
  assert(toLowerCase("here") == "here");
  assert(toLowerCase("LOVELY") == "lovely");
  assert(toLowerCase("123!ABC") == "123!abc");
  std::cout << "All To Lower Case tests passed.\n";
  return 0;
}
