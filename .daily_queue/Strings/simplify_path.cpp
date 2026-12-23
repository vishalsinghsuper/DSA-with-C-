// Problem: Simplify Path
// Description: Convert an absolute Unix-style file path to its canonical
// simplified form using a stack of path components.
// Time Complexity: O(n)
// Space Complexity: O(n)

#include <cassert>
#include <iostream>
#include <sstream>
#include <string>
#include <vector>

std::string simplifyPath(const std::string& path) {
  std::vector<std::string> stack;
  std::istringstream iss(path);
  std::string token;
  while (std::getline(iss, token, '/')) {
    if (token.empty() || token == ".") {
      continue;
    }
    if (token == "..") {
      if (!stack.empty()) {
        stack.pop_back();
      }
    } else {
      stack.push_back(token);
    }
  }
  if (stack.empty()) {
    return "/";
  }
  std::string result;
  for (const auto& part : stack) {
    result += "/" + part;
  }
  return result;
}

int main() {
  assert(simplifyPath("/home/") == "/home");
  assert(simplifyPath("/../") == "/");
  assert(simplifyPath("/home//foo/") == "/home/foo");
  assert(simplifyPath("/a/./b/../../c/") == "/c");
  std::cout << "All Simplify Path tests passed.\n";
  return 0;
}
