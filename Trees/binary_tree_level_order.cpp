// Problem: Binary Tree Level Order Traversal
// Description: Traverse a binary tree level by level from left to right using
// breadth-first search (BFS) with a queue.
// Time Complexity: O(n)
// Space Complexity: O(n)

#include <cassert>
#include <iostream>
#include <queue>
#include <vector>

struct TreeNode {
  int val;
  TreeNode* left;
  TreeNode* right;
  explicit TreeNode(int value) : val(value), left(nullptr), right(nullptr) {
  }
};

std::vector<std::vector<int>> levelOrder(const TreeNode* root) {
  std::vector<std::vector<int>> levels;
  if (root == nullptr) {
    return levels;
  }

  std::queue<const TreeNode*> q;
  q.push(root);

  while (!q.empty()) {
    std::size_t level_size = q.size();
    std::vector<int> current_level;
    current_level.reserve(level_size);

    for (std::size_t i = 0; i < level_size; ++i) {
      const TreeNode* node = q.front();
      q.pop();
      current_level.push_back(node->val);
      if (node->left != nullptr) {
        q.push(node->left);
      }
      if (node->right != nullptr) {
        q.push(node->right);
      }
    }
    levels.push_back(current_level);
  }
  return levels;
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
  TreeNode* root = new TreeNode(3);
  root->left = new TreeNode(9);
  root->right = new TreeNode(20);
  root->right->left = new TreeNode(15);
  root->right->right = new TreeNode(7);

  std::vector<std::vector<int>> expected = {{3}, {9, 20}, {15, 7}};
  assert(levelOrder(root) == expected);
  freeTree(root);

  TreeNode* single = new TreeNode(1);
  assert((levelOrder(single) == std::vector<std::vector<int>>{{1}}));
  freeTree(single);

  assert(levelOrder(nullptr).empty());

  std::cout << "All Binary Tree Level Order Traversal tests passed.\n";
  return 0;
}
