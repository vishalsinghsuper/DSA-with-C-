// Problem: Letter Combinations of a Phone Number
// Description: Return all possible letter combinations corresponding to a
// string of digits 2-9 using backtracking.
// Time Complexity: O(4^n * n)
// Space Complexity: O(n) auxiliary

#include <array>
#include <cassert>
#include <iostream>
#include <string>
#include <vector>

void buildCombos(const std::string& digits, size_t idx, std::string& path,
                 std::vector<std::string>& result) {
  static constexpr std::array<const char*, 10> kMap{
      "", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};
  if (idx == digits.size()) {
    result.push_back(path);
    return;
  }
  const char* letters = kMap[digits[idx] - '0'];
  for (const char* p = letters; *p != '\0'; ++p) {
    path.push_back(*p);
    buildCombos(digits, idx + 1, path, result);
    path.pop_back();
  }
}

std::vector<std::string> letterCombinations(const std::string& digits) {
  if (digits.empty()) {
    return {};
  }
  std::vector<std::string> result;
  std::string path;
  buildCombos(digits, 0, path, result);
  return result;
}

int main() {
  assert((letterCombinations("23") ==
          std::vector<std::string>{"ad", "ae", "af", "bd", "be", "bf", "cd",
                                   "ce", "cf"}));
  assert(letterCombinations("").empty());
  assert((letterCombinations("2") == std::vector<std::string>{"a", "b", "c"}));
  std::cout << "All Letter Combinations tests passed.\n";
  return 0;
}
