// Problem: Merge Two Sorted Lists
// Description: Merge two sorted singly linked lists into one sorted list and
// return its head.
// Time Complexity: O(n + m)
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

ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
  ListNode dummy(0);
  ListNode* tail = &dummy;

  while (list1 != nullptr && list2 != nullptr) {
    if (list1->val <= list2->val) {
      tail->next = list1;
      list1 = list1->next;
    } else {
      tail->next = list2;
      list2 = list2->next;
    }
    tail = tail->next;
  }

  tail->next = (list1 != nullptr) ? list1 : list2;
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
  ListNode* merged1 = mergeTwoLists(buildList({1, 2, 4}), buildList({1, 3, 4}));
  assert((toVector(merged1) == std::vector<int>{1, 1, 2, 3, 4, 4}));
  freeList(merged1);

  ListNode* merged2 = mergeTwoLists(buildList({}), buildList({}));
  assert(toVector(merged2).empty());
  freeList(merged2);

  ListNode* merged3 = mergeTwoLists(buildList({}), buildList({0, 5}));
  assert((toVector(merged3) == std::vector<int>{0, 5}));
  freeList(merged3);

  std::cout << "All Merge Two Sorted Lists tests passed.\n";
  return 0;
}
