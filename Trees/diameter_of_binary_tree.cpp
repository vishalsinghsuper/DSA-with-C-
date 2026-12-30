// Problem: Diameter of Binary Tree
// Description: Find the length (in edges) of the longest path between any two
// nodes in a binary tree using post-order DFS height calculation.
// Time Complexity: O(n)
// Space Complexity: O(h), where h is the height of the tree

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

int heightAndUpdateDiameter(const TreeNode* node, int& best_diameter) {
  if (node == nullptr) {
    return 0;
  }
  int left_height = heightAndUpdateDiameter(node->left, best_diameter);
  int right_height = heightAndUpdateDiameter(node->right, best_diameter);
  best_diameter = std::max(best_diameter, left_height + right_height);
  return 1 + std::max(left_height, right_height);
}

int diameterOfBinaryTree(const TreeNode* root) {
  int best_diameter = 0;
  heightAndUpdateDiameter(root, best_diameter);
  return best_diameter;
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
  TreeNode* root1 = new TreeNode(1);
  root1->left = new TreeNode(2);
  root1->right = new TreeNode(3);
  root1->left->left = new TreeNode(4);
  root1->left->right = new TreeNode(5);
  assert(diameterOfBinaryTree(root1) == 3);
  freeTree(root1);

  TreeNode* root2 = new TreeNode(1);
  root2->left = new TreeNode(2);
  assert(diameterOfBinaryTree(root2) == 1);
  freeTree(root2);

  TreeNode* single = new TreeNode(1);
  assert(diameterOfBinaryTree(single) == 0);
  freeTree(single);

  assert(diameterOfBinaryTree(nullptr) == 0);

  std::cout << "All Diameter of Binary Tree tests passed.\n";
  return 0;
}
