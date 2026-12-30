// Problem: Reorder List
// Description: Reorder a singly linked list L0 -> L1 -> ... -> Ln into
// L0 -> Ln -> L1 -> Ln-1 -> ... by splitting at the midpoint, reversing the
// second half, and alternating nodes from both halves.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <vector>

struct ListNode {
  int val;
  ListNode* next;
  explicit ListNode(int v) : val(v), next(nullptr) {}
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

void reorderList(ListNode* head) {
  if (head == nullptr || head->next == nullptr) {
    return;
  }

  ListNode* slow = head;
  ListNode* fast = head;
  while (fast->next != nullptr && fast->next->next != nullptr) {
    slow = slow->next;
    fast = fast->next->next;
  }

  ListNode* second = reverseList(slow->next);
  slow->next = nullptr;

  ListNode* first = head;
  while (second != nullptr) {
    ListNode* next_first = first->next;
    ListNode* next_second = second->next;
    first->next = second;
    second->next = next_first;
    first = next_first;
    second = next_second;
  }
}

ListNode* buildList(const std::vector<int>& values) {
  ListNode dummy(0);
  ListNode* tail = &dummy;
  for (int val : values) {
    tail->next = new ListNode(val);
    tail = tail->next;
  }
  return dummy.next;
}

std::vector<int> toVector(ListNode* head) {
  std::vector<int> result;
  while (head != nullptr) {
    result.push_back(head->val);
    head = head->next;
  }
  return result;
}

void freeList(ListNode* head) {
  while (head != nullptr) {
    ListNode* next_node = head->next;
    delete head;
    head = next_node;
  }
}

int main() {
  ListNode* l1 = buildList({1, 2, 3, 4});
  reorderList(l1);
  assert((toVector(l1) == std::vector<int>{1, 4, 2, 3}));
  freeList(l1);

  ListNode* l2 = buildList({1, 2, 3, 4, 5});
  reorderList(l2);
  assert((toVector(l2) == std::vector<int>{1, 5, 2, 4, 3}));
  freeList(l2);

  ListNode* l3 = buildList({1});
  reorderList(l3);
  assert((toVector(l3) == std::vector<int>{1}));
  freeList(l3);

  reorderList(nullptr);

  std::cout << "All Reorder List tests passed.\n";
  return 0;
}
