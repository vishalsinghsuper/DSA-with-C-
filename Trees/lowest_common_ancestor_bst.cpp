// Problem: Lowest Common Ancestor of a Binary Search Tree
// Description: Find the lowest common ancestor of two given nodes in a BST
// iteratively by following the BST ordering property.
// Time Complexity: O(h) where h is the height of the tree
// Space Complexity: O(1)

#include <cassert>
#include <iostream>

struct TreeNode {
  int val;
  TreeNode* left;
  TreeNode* right;
  explicit TreeNode(int v) : val(v), left(nullptr), right(nullptr) {}
};

TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
  TreeNode* curr = root;
  while (curr != nullptr) {
    if (p->val < curr->val && q->val < curr->val) {
      curr = curr->left;
    } else if (p->val > curr->val && q->val > curr->val) {
      curr = curr->right;
    } else {
      return curr;
    }
  }
  return nullptr;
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
  TreeNode* root = new TreeNode(6);
  root->left = new TreeNode(2);
  root->right = new TreeNode(8);
  root->left->left = new TreeNode(0);
  root->left->right = new TreeNode(4);
  root->left->right->left = new TreeNode(3);
  root->left->right->right = new TreeNode(5);
  root->right->left = new TreeNode(7);
  root->right->right = new TreeNode(9);

  assert(lowestCommonAncestor(root, root->left, root->right)->val == 6);
  assert(lowestCommonAncestor(root, root->left, root->left->right)->val == 2);
  assert(lowestCommonAncestor(root, root->left->right->left,
                              root->left->right->right)->val == 4);

  deleteTree(root);
  std::cout << "All Lowest Common Ancestor of a BST tests passed.\n";
  return 0;
}
