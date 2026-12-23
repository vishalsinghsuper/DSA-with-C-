// Problem: Multiply Strings
// Description: Multiply two non-negative integers represented as strings using
// grade-school digit multiplication.
// Time Complexity: O(n * m)
// Space Complexity: O(n + m)

#include <cassert>
#include <iostream>
#include <string>
#include <vector>

std::string multiplyStrings(const std::string& num1, const std::string& num2) {
  if (num1 == "0" || num2 == "0") {
    return "0";
  }
  int n = static_cast<int>(num1.size());
  int m = static_cast<int>(num2.size());
  std::vector<int> prod(n + m, 0);
  for (int i = n - 1; i >= 0; --i) {
    for (int j = m - 1; j >= 0; --j) {
      int mul = (num1[i] - '0') * (num2[j] - '0');
      int sum = mul + prod[i + j + 1];
      prod[i + j + 1] = sum % 10;
      prod[i + j] += sum / 10;
    }
  }
  std::string result;
  for (int d : prod) {
    if (!(result.empty() && d == 0)) {
      result.push_back(static_cast<char>('0' + d));
    }
  }
  return result.empty() ? "0" : result;
}

int main() {
  assert(multiplyStrings("2", "3") == "6");
  assert(multiplyStrings("123", "456") == "56088");
  assert(multiplyStrings("0", "12345") == "0");
  std::cout << "All Multiply Strings tests passed.\n";
  return 0;
}
