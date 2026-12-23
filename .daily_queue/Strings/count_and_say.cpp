// Problem: Count and Say
// Description: Generate the nth term of the look-and-say sequence starting
// from "1".
// Time Complexity: O(n * L) where L is the average term length
// Space Complexity: O(L)

#include <cassert>
#include <iostream>
#include <string>

std::string countAndSay(int n) {
  std::string current = "1";
  for (int step = 2; step <= n; ++step) {
    std::string next;
    size_t i = 0;
    while (i < current.size()) {
      size_t j = i;
      while (j < current.size() && current[j] == current[i]) {
        ++j;
      }
      next += std::to_string(j - i);
      next.push_back(current[i]);
      i = j;
    }
    current = std::move(next);
  }
  return current;
}

int main() {
  assert(countAndSay(1) == "1");
  assert(countAndSay(4) == "1211");
  assert(countAndSay(5) == "111221");
  std::cout << "All Count and Say tests passed.\n";
  return 0;
}
