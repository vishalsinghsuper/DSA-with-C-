// Problem: Min Stack
// Description: Design a stack that supports push, pop, top, and retrieving the
// minimum element in constant time.
// Time Complexity: O(1) per operation
// Space Complexity: O(n)

#include <algorithm>
#include <cassert>
#include <iostream>
#include <stack>
#include <utility>

class MinStack {
 public:
  void push(int val) {
    int current_min = values_.empty() ? val : std::min(val, values_.top().second);
    values_.push({val, current_min});
  }

  void pop() {
    values_.pop();
  }

  int top() const {
    return values_.top().first;
  }

  int getMin() const {
    return values_.top().second;
  }

 private:
  std::stack<std::pair<int, int>> values_;
};

int main() {
  MinStack st;
  st.push(-2);
  st.push(0);
  st.push(-3);
  assert(st.getMin() == -3);
  st.pop();
  assert(st.top() == 0);
  assert(st.getMin() == -2);

  st.push(-5);
  assert(st.getMin() == -5);
  st.pop();
  assert(st.getMin() == -2);

  std::cout << "All Min Stack tests passed.\n";
  return 0;
}
