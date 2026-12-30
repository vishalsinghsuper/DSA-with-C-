// Problem: Remove Nth Node From End of List
// Description: Remove the n-th node from the end of a singly linked list in
// one pass using a dummy node and two pointers separated by n steps.
// Time Complexity: O(L), where L is the length of the list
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

ListNode* removeNthFromEnd(ListNode* head, int n) {
  ListNode dummy(0);
  dummy.next = head;
  ListNode* fast = &dummy;
  ListNode* slow = &dummy;

  for (int i = 0; i <= n; ++i) {
    fast = fast->next;
  }

  while (fast != nullptr) {
    fast = fast->next;
    slow = slow->next;
  }

  ListNode* target = slow->next;
  slow->next = target->next;
  delete target;
  return dummy.next;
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
  list1 = removeNthFromEnd(list1, 2);
  assert((toVector(list1) == std::vector<int>{1, 2, 3, 5}));
  freeList(list1);

  ListNode* list2 = buildList({1});
  list2 = removeNthFromEnd(list2, 1);
  assert(toVector(list2).empty());
  freeList(list2);

  ListNode* list3 = buildList({1, 2});
  list3 = removeNthFromEnd(list3, 2);
  assert((toVector(list3) == std::vector<int>{2}));
  freeList(list3);

  std::cout << "All Remove Nth Node From End tests passed.\n";
  return 0;
}
