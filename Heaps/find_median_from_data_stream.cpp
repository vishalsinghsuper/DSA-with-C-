// Problem: Find Median from Data Stream
// Description: Maintain a running median over a stream of integers using a
// max-heap for the lower half and a min-heap for the upper half.
// Time Complexity: O(log n) per addNum, O(1) per findMedian
// Space Complexity: O(n)

#include <cassert>
#include <cmath>
#include <functional>
#include <iostream>
#include <queue>
#include <vector>

class MedianFinder {
 public:
  void addNum(int num) {
    lower_.push(num);
    upper_.push(lower_.top());
    lower_.pop();

    if (upper_.size() > lower_.size()) {
      lower_.push(upper_.top());
      upper_.pop();
    }
  }

  double findMedian() const {
    if (lower_.size() > upper_.size()) {
      return static_cast<double>(lower_.top());
    }
    return (static_cast<double>(lower_.top()) +
            static_cast<double>(upper_.top())) /
           2.0;
  }

 private:
  std::priority_queue<int> lower_;
  std::priority_queue<int, std::vector<int>, std::greater<int>> upper_;
};

int main() {
  MedianFinder mf1;
  mf1.addNum(1);
  assert(std::abs(mf1.findMedian() - 1.0) < 1e-9);
  mf1.addNum(2);
  assert(std::abs(mf1.findMedian() - 1.5) < 1e-9);
  mf1.addNum(3);
  assert(std::abs(mf1.findMedian() - 2.0) < 1e-9);

  MedianFinder mf2;
  for (int val : {5, 15, 1, 3, 2, 8}) {
    mf2.addNum(val);
  }
  assert(std::abs(mf2.findMedian() - 4.0) < 1e-9);

  MedianFinder mf3;
  mf3.addNum(-1);
  mf3.addNum(-2);
  mf3.addNum(-3);
  assert(std::abs(mf3.findMedian() - (-2.0)) < 1e-9);

  std::cout << "All Find Median from Data Stream tests passed.\n";
  return 0;
}
