// Problem: Largest Number
// Description: Arrange a list of non-negative integers so that they form the
// largest possible number when concatenated.
// Time Complexity: O(n log n * k) where k is average digit length
// Space Complexity: O(n * k)

#include <algorithm>
#include <cassert>
#include <iostream>
#include <string>
#include <vector>

std::string largestNumber(const std::vector<int>& nums) {
  std::vector<std::string> parts;
  parts.reserve(nums.size());
  for (int x : nums) {
    parts.push_back(std::to_string(x));
  }
  std::sort(parts.begin(), parts.end(),
            [](const std::string& a, const std::string& b) {
              return a + b > b + a;
            });
  if (parts.empty() || parts[0] == "0") {
    return "0";
  }
  std::string result;
  for (const auto& p : parts) {
    result += p;
  }
  return result;
}

int main() {
  assert(largestNumber({10, 2}) == "210");
  assert(largestNumber({3, 30, 34, 5, 9}) == "9534330");
  assert(largestNumber({0, 0}) == "0");
  std::cout << "All Largest Number tests passed.\n";
  return 0;
}
