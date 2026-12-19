// Problem: Validate Binary Search Tree
// Description: Determine whether a binary tree satisfies the strict binary
// search tree invariant using recursive ancestor value bounds.
// Time Complexity: O(n)
// Space Complexity: O(h) where h is the height of the tree

#include <cassert>
#include <climits>
#include <iostream>

struct TreeNode {
  int val;
  TreeNode* left;
  TreeNode* right;
  explicit TreeNode(int v) : val(v), left(nullptr), right(nullptr) {}
};

bool isValidBSTHelper(const TreeNode* node, const TreeNode* minNode,
                      const TreeNode* maxNode) {
  if (node == nullptr) {
    return true;
  }
  if (minNode != nullptr && node->val <= minNode->val) {
    return false;
  }
  if (maxNode != nullptr && node->val >= maxNode->val) {
    return false;
  }

  return isValidBSTHelper(node->left, minNode, node) &&
         isValidBSTHelper(node->right, node, maxNode);
}

bool isValidBST(const TreeNode* root) {
  return isValidBSTHelper(root, nullptr, nullptr);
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
  assert(isValidBST(nullptr) == true);

  TreeNode* valid = new TreeNode(2);
  valid->left = new TreeNode(1);
  valid->right = new TreeNode(3);
  assert(isValidBST(valid) == true);
  deleteTree(valid);

  TreeNode* invalid = new TreeNode(5);
  invalid->left = new TreeNode(1);
  invalid->right = new TreeNode(4);
  invalid->right->left = new TreeNode(3);
  invalid->right->right = new TreeNode(6);
  assert(isValidBST(invalid) == false);
  deleteTree(invalid);

  TreeNode* edge = new TreeNode(INT_MIN);
  edge->right = new TreeNode(INT_MAX);
  assert(isValidBST(edge) == true);
  deleteTree(edge);

  std::cout << "All Validate Binary Search Tree tests passed.\n";
  return 0;
}
