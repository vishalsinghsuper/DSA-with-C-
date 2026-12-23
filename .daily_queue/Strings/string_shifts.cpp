// Problem: Perform String Shifts
// Description: Apply a sequence of left and right circular shifts to a string
// by aggregating the net shift distance modulo length.
// Time Complexity: O(n + k)
// Space Complexity: O(n)

#include <cassert>
#include <iostream>
#include <string>
#include <utility>
#include <vector>

std::string stringShift(const std::string& s,
                        const std::vector<std::pair<int, int>>& shifts) {
  if (s.empty()) {
    return s;
  }
  int n = static_cast<int>(s.size());
  int netLeft = 0;
  for (const auto& [dir, amount] : shifts) {
    if (dir == 0) {
      netLeft += amount;
    } else {
      netLeft -= amount;
    }
  }
  netLeft %= n;
  if (netLeft < 0) {
    netLeft += n;
  }
  return s.substr(netLeft) + s.substr(0, netLeft);
}

int main() {
  assert(stringShift("abc", {{0, 1}, {1, 2}}) == "cab");
  assert(stringShift("abcdefg", {{1, 1}, {1, 1}, {0, 2}, {1, 3}}) == "efgabcd");
  std::cout << "All Perform String Shifts tests passed.\n";
  return 0;
}
