// Problem: Restore IP Addresses
// Description: Generate all valid IPv4 addresses obtainable by inserting
// three dots into a digit string using backtracking.
// Time Complexity: O(1) bounded search (at most 3^4 splits)
// Space Complexity: O(1) auxiliary

#include <algorithm>
#include <cassert>
#include <iostream>
#include <string>
#include <vector>

bool isValidOctet(const std::string& part) {
  if (part.empty() || part.size() > 3) {
    return false;
  }
  if (part.size() > 1 && part[0] == '0') {
    return false;
  }
  int val = std::stoi(part);
  return val >= 0 && val <= 255;
}

void backtrackIP(const std::string& s, size_t start,
                 std::vector<std::string>& path,
                 std::vector<std::string>& result) {
  if (path.size() == 4) {
    if (start == s.size()) {
      result.push_back(path[0] + "." + path[1] + "." + path[2] + "." + path[3]);
    }
    return;
  }
  for (size_t len = 1; len <= 3 && start + len <= s.size(); ++len) {
    std::string part = s.substr(start, len);
    if (isValidOctet(part)) {
      path.push_back(part);
      backtrackIP(s, start + len, path, result);
      path.pop_back();
    }
  }
}

std::vector<std::string> restoreIpAddresses(const std::string& s) {
  std::vector<std::string> result;
  if (s.size() < 4 || s.size() > 12) {
    return result;
  }
  std::vector<std::string> path;
  backtrackIP(s, 0, path, result);
  std::sort(result.begin(), result.end());
  return result;
}

int main() {
  assert((restoreIpAddresses("25525511135") ==
          std::vector<std::string>{"255.255.11.135", "255.255.111.35"}));
  assert((restoreIpAddresses("0000") == std::vector<std::string>{"0.0.0.0"}));
  std::cout << "All Restore IP Addresses tests passed.\n";
  return 0;
}
