// Problem: Linked List Cycle Detection
// Description: Determine whether a singly linked list contains a cycle using
// Floyd's Tortoise and Hare algorithm.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <vector>

struct ListNode {
  int val;
  ListNode* next;
  explicit ListNode(int value) : val(value), next(nullptr) {
  }
};

bool hasCycle(const ListNode* head) {
  const ListNode* slow = head;
  const ListNode* fast = head;

  while (fast != nullptr && fast->next != nullptr) {
    slow = slow->next;
    fast = fast->next->next;
    if (slow == fast) {
      return true;
    }
  }
  return false;
}

std::vector<ListNode*> buildCyclicList(const std::vector<int>& values,
                                       int cycle_pos) {
  std::vector<ListNode*> nodes;
  nodes.reserve(values.size());
  for (int value : values) {
    nodes.push_back(new ListNode(value));
  }
  for (std::size_t i = 1; i < nodes.size(); ++i) {
    nodes[i - 1]->next = nodes[i];
  }
  if (!nodes.empty() && cycle_pos >= 0 &&
      static_cast<std::size_t>(cycle_pos) < nodes.size()) {
    nodes.back()->next = nodes[cycle_pos];
  }
  return nodes;
}

void freeNodes(const std::vector<ListNode*>& nodes) {
  for (ListNode* node : nodes) {
    delete node;
  }
}

int main() {
  std::vector<ListNode*> list1 = buildCyclicList({3, 2, 0, -4}, 1);
  assert(hasCycle(list1.front()));
  freeNodes(list1);

  std::vector<ListNode*> list2 = buildCyclicList({1, 2}, 0);
  assert(hasCycle(list2.front()));
  freeNodes(list2);

  std::vector<ListNode*> list3 = buildCyclicList({1, 2, 3}, -1);
  assert(!hasCycle(list3.front()));
  freeNodes(list3);

  assert(!hasCycle(nullptr));

  std::cout << "All Linked List Cycle Detection tests passed.\n";
  return 0;
}
