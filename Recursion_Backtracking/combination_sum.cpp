// Problem: Combination Sum
// Description: Find all unique combinations of candidates that sum to target,
// allowing each candidate to be chosen an unlimited number of times.
// Time Complexity: O(N^(T/M + 1)), where N is candidates count, T is target, M is min candidate
// Space Complexity: O(T/M) recursion stack depth

#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

void backtrack(const std::vector<int>& candidates, int remaining, int start,
               std::vector<int>& current, std::vector<std::vector<int>>& result) {
  if (remaining == 0) {
    result.push_back(current);
    return;
  }

  for (int i = start; i < static_cast<int>(candidates.size()); ++i) {
    if (candidates[i] > remaining) {
      break;
    }
    current.push_back(candidates[i]);
    backtrack(candidates, remaining - candidates[i], i, current, result);
    current.pop_back();
  }
}

std::vector<std::vector<int>> combinationSum(std::vector<int> candidates,
                                             int target) {
  std::sort(candidates.begin(), candidates.end());
  std::vector<std::vector<int>> result;
  std::vector<int> current;
  backtrack(candidates, target, 0, current, result);
  return result;
}

int main() {
  std::vector<std::vector<int>> expected1 = {{2, 2, 3}, {7}};
  assert(combinationSum({2, 3, 6, 7}, 7) == expected1);

  std::vector<std::vector<int>> expected2 = {{2, 2, 2, 2}, {2, 3, 3}, {3, 5}};
  assert(combinationSum({2, 3, 5}, 8) == expected2);

  assert(combinationSum({2}, 1).empty());

  std::cout << "All Combination Sum tests passed.\n";
  return 0;
}
