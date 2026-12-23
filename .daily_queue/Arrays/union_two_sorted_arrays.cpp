// Problem: Union of Two Sorted Arrays
// Description: Compute the sorted distinct union of two sorted arrays using
// two pointers.
// Time Complexity: O(n + m)
// Space Complexity: O(n + m)

#include <cassert>
#include <iostream>
#include <vector>

std::vector<int> unionSorted(const std::vector<int>& a,
                             const std::vector<int>& b) {
  std::vector<int> result;
  size_t i = 0;
  size_t j = 0;
  auto pushUnique = [&](int val) {
    if (result.empty() || result.back() != val) {
      result.push_back(val);
    }
  };
  while (i < a.size() && j < b.size()) {
    if (a[i] < b[j]) {
      pushUnique(a[i++]);
    } else if (a[i] > b[j]) {
      pushUnique(b[j++]);
    } else {
      pushUnique(a[i]);
      ++i;
      ++j;
    }
  }
  while (i < a.size()) {
    pushUnique(a[i++]);
  }
  while (j < b.size()) {
    pushUnique(b[j++]);
  }
  return result;
}

int main() {
  assert((unionSorted({1, 2, 2, 3, 4}, {2, 3, 5, 6}) ==
          std::vector<int>{1, 2, 3, 4, 5, 6}));
  assert((unionSorted({1, 1, 1}, {1, 1}) == std::vector<int>{1}));
  assert((unionSorted({}, {2, 2, 3}) == std::vector<int>{2, 3}));
  std::cout << "All Union of Two Sorted Arrays tests passed.\n";
  return 0;
}
