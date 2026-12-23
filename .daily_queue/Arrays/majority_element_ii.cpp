// Problem: Majority Element II
// Description: Find all elements appearing more than floor(n / 3) times using
// the extended Boyer-Moore Voting Algorithm.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

std::vector<int> majorityElementII(const std::vector<int>& nums) {
  int cand1 = 0;
  int cand2 = 1;
  int count1 = 0;
  int count2 = 0;
  for (int x : nums) {
    if (x == cand1) {
      ++count1;
    } else if (x == cand2) {
      ++count2;
    } else if (count1 == 0) {
      cand1 = x;
      count1 = 1;
    } else if (count2 == 0) {
      cand2 = x;
      count2 = 1;
    } else {
      --count1;
      --count2;
    }
  }
  count1 = 0;
  count2 = 0;
  for (int x : nums) {
    if (x == cand1) {
      ++count1;
    } else if (x == cand2) {
      ++count2;
    }
  }
  std::vector<int> result;
  int threshold = static_cast<int>(nums.size()) / 3;
  if (count1 > threshold) {
    result.push_back(cand1);
  }
  if (count2 > threshold) {
    result.push_back(cand2);
  }
  std::sort(result.begin(), result.end());
  return result;
}

int main() {
  assert((majorityElementII({3, 2, 3}) == std::vector<int>{3}));
  assert((majorityElementII({1}) == std::vector<int>{1}));
  assert((majorityElementII({1, 2}) == std::vector<int>{1, 2}));
  assert((majorityElementII({2, 2, 1, 3, 1, 2, 1}) == std::vector<int>{1, 2}));
  std::cout << "All Majority Element II tests passed.\n";
  return 0;
}
