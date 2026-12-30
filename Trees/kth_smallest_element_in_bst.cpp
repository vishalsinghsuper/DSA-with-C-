// Problem: Kth Smallest Element in a BST
// Description: Find the kth smallest value in a binary search tree using an
// iterative inorder traversal with an explicit stack.
// Time Complexity: O(h + k), where h is the tree height
// Space Complexity: O(h)

#include <cassert>
#include <iostream>
#include <stack>

struct TreeNode {
  int val;
  TreeNode* left;
  TreeNode* right;
  explicit TreeNode(int v) : val(v), left(nullptr), right(nullptr) {}
};

int kthSmallest(TreeNode* root, int k) {
  std::stack<TreeNode*> st;
  TreeNode* curr = root;

  while (curr != nullptr || !st.empty()) {
    while (curr != nullptr) {
      st.push(curr);
      curr = curr->left;
    }

    curr = st.top();
    st.pop();
    --k;
    if (k == 0) {
      return curr->val;
    }
    curr = curr->right;
  }

  return -1;
}

void freeTree(TreeNode* root) {
  if (root == nullptr) {
    return;
  }
  freeTree(root->left);
  freeTree(root->right);
  delete root;
}

int main() {
  // Tree 1: [3, 1, 4, null, 2]
  TreeNode* t1 = new TreeNode(3);
  t1->left = new TreeNode(1);
  t1->right = new TreeNode(4);
  t1->left->right = new TreeNode(2);

  assert(kthSmallest(t1, 1) == 1);
  assert(kthSmallest(t1, 2) == 2);
  assert(kthSmallest(t1, 3) == 3);
  assert(kthSmallest(t1, 4) == 4);
  freeTree(t1);

  // Tree 2: [5, 3, 6, 2, 4, null, null, 1]
  TreeNode* t2 = new TreeNode(5);
  t2->left = new TreeNode(3);
  t2->right = new TreeNode(6);
  t2->left->left = new TreeNode(2);
  t2->left->right = new TreeNode(4);
  t2->left->left->left = new TreeNode(1);

  assert(kthSmallest(t2, 3) == 3);
  assert(kthSmallest(t2, 6) == 6);
  freeTree(t2);

  std::cout << "All Kth Smallest Element in a BST tests passed.\n";
  return 0;
}
