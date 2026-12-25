// Problem: Decode String
// Description: Decode an encoded string of the form k[encoded_string] using
// count and string stacks.
// Time Complexity: O(n + output_length)
// Space Complexity: O(n)

#include <cassert>
#include <cctype>
#include <iostream>
#include <stack>
#include <string>

std::string decodeString(const std::string& s) {
  std::stack<int> counts;
  std::stack<std::string> strings;
  std::string current;
  int k = 0;
  for (char c : s) {
    if (std::isdigit(static_cast<unsigned char>(c))) {
      k = k * 10 + (c - '0');
    } else if (c == '[') {
      counts.push(k);
      strings.push(current);
      k = 0;
      current.clear();
    } else if (c == ']') {
      int repeat = counts.top();
      counts.pop();
      std::string prev = strings.top();
      strings.pop();
      for (int i = 0; i < repeat; ++i) {
        prev += current;
      }
      current = std::move(prev);
    } else {
      current.push_back(c);
    }
  }
  return current;
}

int main() {
  assert(decodeString("3[a]2[bc]") == "aaabcbc");
  assert(decodeString("3[a2[c]]") == "accaccacc");
  assert(decodeString("2[abc]3[cd]ef") == "abcabccdcdcdef");
  std::cout << "All Decode String tests passed.\n";
  return 0;
}
