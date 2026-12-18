// Problem: Group Anagrams
// Description: Given an array of strings, group the anagrams together.
// Time Complexity: O(n * k log k), where n is number of strings and k is max
// string length
// Space Complexity: O(n * k)

#include <algorithm>
#include <cassert>
#include <iostream>
#include <string>
#include <unordered_map>
#include <vector>

std::vector<std::vector<std::string>> groupAnagrams(
    const std::vector<std::string>& strs) {
  std::unordered_map<std::string, std::vector<std::string>> groups;
  for (const std::string& s : strs) {
    std::string key = s;
    std::sort(key.begin(), key.end());
    groups[key].push_back(s);
  }

  std::vector<std::vector<std::string>> result;
  result.reserve(groups.size());
  for (auto& entry : groups) {
    result.push_back(std::move(entry.second));
  }
  return result;
}

std::vector<std::vector<std::string>> normalize(
    std::vector<std::vector<std::string>> groups) {
  for (auto& group : groups) {
    std::sort(group.begin(), group.end());
  }
  std::sort(groups.begin(), groups.end());
  return groups;
}

int main() {
  auto res1 = normalize(
      groupAnagrams({"eat", "tea", "tan", "ate", "nat", "bat"}));
  std::vector<std::vector<std::string>> exp1 = {
      {"ate", "eat", "tea"}, {"bat"}, {"nat", "tan"}};
  assert(res1 == exp1);

  auto res2 = normalize(groupAnagrams({""}));
  std::vector<std::vector<std::string>> exp2 = {{""}};
  assert(res2 == exp2);

  auto res3 = normalize(groupAnagrams({"a"}));
  std::vector<std::vector<std::string>> exp3 = {{"a"}};
  assert(res3 == exp3);

  std::cout << "All Group Anagrams tests passed.\n";
  return 0;
}
