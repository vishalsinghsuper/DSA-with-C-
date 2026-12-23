// Problem: Count Inversions in an Array
// Description: Count pairs (i, j) with i < j and arr[i] > arr[j] using merge
// sort.
// Time Complexity: O(n log n)
// Space Complexity: O(n)

#include <cassert>
#include <iostream>
#include <vector>

long long mergeAndCount(std::vector<int>& arr, std::vector<int>& temp, int left,
                        int mid, int right) {
  int i = left;
  int j = mid + 1;
  int k = left;
  long long inversions = 0;
  while (i <= mid && j <= right) {
    if (arr[i] <= arr[j]) {
      temp[k++] = arr[i++];
    } else {
      temp[k++] = arr[j++];
      inversions += (mid - i + 1);
    }
  }
  while (i <= mid) {
    temp[k++] = arr[i++];
  }
  while (j <= right) {
    temp[k++] = arr[j++];
  }
  for (int idx = left; idx <= right; ++idx) {
    arr[idx] = temp[idx];
  }
  return inversions;
}

long long sortAndCount(std::vector<int>& arr, std::vector<int>& temp, int left,
                       int right) {
  if (left >= right) {
    return 0;
  }
  int mid = left + (right - left) / 2;
  long long count = 0;
  count += sortAndCount(arr, temp, left, mid);
  count += sortAndCount(arr, temp, mid + 1, right);
  count += mergeAndCount(arr, temp, left, mid, right);
  return count;
}

long long countInversions(std::vector<int> arr) {
  if (arr.empty()) {
    return 0;
  }
  std::vector<int> temp(arr.size());
  return sortAndCount(arr, temp, 0, static_cast<int>(arr.size()) - 1);
}

int main() {
  assert(countInversions({2, 4, 1, 3, 5}) == 3);
  assert(countInversions({5, 4, 3, 2, 1}) == 10);
  assert(countInversions({1, 2, 3, 4}) == 0);
  std::cout << "All Count Inversions tests passed.\n";
  return 0;
}
