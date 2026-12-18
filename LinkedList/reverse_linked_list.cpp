// Problem: Reverse Linked List
// Description: Reverse a singly linked list iteratively and return the new head.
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

ListNode* reverseList(ListNode* head) {
  ListNode* prev = nullptr;
  ListNode* curr = head;
  while (curr != nullptr) {
    ListNode* next_node = curr->next;
    curr->next = prev;
    prev = curr;
    curr = next_node;
  }
  return prev;
}

ListNode* buildList(const std::vector<int>& values) {
  ListNode dummy(0);
  ListNode* tail = &dummy;
  for (int value : values) {
    tail->next = new ListNode(value);
    tail = tail->next;
  }
  return dummy.next;
}

std::vector<int> toVector(const ListNode* head) {
  std::vector<int> values;
  while (head != nullptr) {
    values.push_back(head->val);
    head = head->next;
  }
  return values;
}

void freeList(ListNode* head) {
  while (head != nullptr) {
    ListNode* next_node = head->next;
    delete head;
    head = next_node;
  }
}

int main() {
  ListNode* list1 = buildList({1, 2, 3, 4, 5});
  list1 = reverseList(list1);
  assert((toVector(list1) == std::vector<int>{5, 4, 3, 2, 1}));
  freeList(list1);

  ListNode* list2 = buildList({1, 2});
  list2 = reverseList(list2);
  assert((toVector(list2) == std::vector<int>{2, 1}));
  freeList(list2);

  ListNode* list3 = buildList({});
  list3 = reverseList(list3);
  assert(toVector(list3).empty());
  freeList(list3);

  std::cout << "All Reverse Linked List tests passed.\n";
  return 0;
}
