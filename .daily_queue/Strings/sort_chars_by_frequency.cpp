// Problem: Sort Characters By Frequency
// Description: Sort a string in decreasing order of character frequency using
// buckets.
// Time Complexity: O(n)
// Space Complexity: O(n)

#include <array>
#include <cassert>
#include <iostream>
#include <string>
#include <vector>

std::string frequencySort(const std::string& s) {
  std::array<int, 128> freq{};
  for (char c : s) {
    ++freq[static_cast<unsigned char>(c)];
  }
  std::vector<std::string> buckets(s.size() + 1);
  for (int i = 0; i < 128; ++i) {
    if (freq[i] > 0) {
      buckets[freq[i]].push_back(static_cast<char>(i));
    }
  }
  std::string result;
  result.reserve(s.size());
  for (int count = static_cast<int>(s.size()); count >= 1; --count) {
    for (char c : buckets[count]) {
      result.append(count, c);
    }
  }
  return result;
}

int main() {
  std::string r1 = frequencySort("tree");
  assert(r1 == "eert" || r1 == "eetr");
  std::string r2 = frequencySort("cccaaa");
  assert(r2 == "cccaaa" || r2 == "aaaccc");
  assert(frequencySort("Aabb").substr(0, 2) == "bb");
  std::cout << "All Sort Characters By Frequency tests passed.\n";
  return 0;
}
