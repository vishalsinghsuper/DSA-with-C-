// Problem: Maximum Depth of Binary Tree
// Description: Compute the maximum depth (number of nodes along the longest
// root-to-leaf path) of a binary tree recursively.
// Time Complexity: O(n)
// Space Complexity: O(h) where h is the height of the tree

#include <algorithm>
#include <cassert>
#include <iostream>

struct TreeNode {
  int val;
  TreeNode* left;
  TreeNode* right;
  explicit TreeNode(int value) : val(value), left(nullptr), right(nullptr) {
  }
};

int maxDepth(const TreeNode* root) {
  if (root == nullptr) {
    return 0;
  }
  return 1 + std::max(maxDepth(root->left), maxDepth(root->right));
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
  TreeNode* root1 = new TreeNode(3);
  root1->left = new TreeNode(9);
  root1->right = new TreeNode(20);
  root1->right->left = new TreeNode(15);
  root1->right->right = new TreeNode(7);
  assert(maxDepth(root1) == 3);
  freeTree(root1);

  TreeNode* root2 = new TreeNode(1);
  root2->right = new TreeNode(2);
  assert(maxDepth(root2) == 2);
  freeTree(root2);

  assert(maxDepth(nullptr) == 0);

  std::cout << "All Maximum Depth of Binary Tree tests passed.\n";
  return 0;
}
