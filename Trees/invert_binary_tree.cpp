// Problem: Invert Binary Tree
// Description: Mirror a binary tree by recursively swapping the left and right
// subtrees of every node.
// Time Complexity: O(n)
// Space Complexity: O(h) where h is the height of the tree

#include <cassert>
#include <iostream>
#include <utility>

struct TreeNode {
  int val;
  TreeNode* left;
  TreeNode* right;
  explicit TreeNode(int v) : val(v), left(nullptr), right(nullptr) {}
};

TreeNode* invertTree(TreeNode* root) {
  if (root == nullptr) {
    return nullptr;
  }

  std::swap(root->left, root->right);
  invertTree(root->left);
  invertTree(root->right);
  return root;
}

void deleteTree(TreeNode* root) {
  if (root == nullptr) {
    return;
  }
  deleteTree(root->left);
  deleteTree(root->right);
  delete root;
}

int main() {
  assert(invertTree(nullptr) == nullptr);

  TreeNode* root = new TreeNode(4);
  root->left = new TreeNode(2);
  root->right = new TreeNode(7);
  root->left->left = new TreeNode(1);
  root->left->right = new TreeNode(3);
  root->right->left = new TreeNode(6);
  root->right->right = new TreeNode(9);

  TreeNode* inverted = invertTree(root);
  assert(inverted->val == 4);
  assert(inverted->left->val == 7);
  assert(inverted->right->val == 2);
  assert(inverted->left->left->val == 9);
  assert(inverted->left->right->val == 6);
  assert(inverted->right->left->val == 3);
  assert(inverted->right->right->val == 1);

  deleteTree(inverted);
  std::cout << "All Invert Binary Tree tests passed.\n";
  return 0;
}
