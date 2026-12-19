// Problem: Implement Trie (Prefix Tree)
// Description: Implement a Trie supporting insert, search, and startsWith
// operations for lowercase English words.
// Time Complexity: O(L) per operation where L is word/prefix length
// Space Complexity: O(N * L) total nodes across inserted words

#include <array>
#include <cassert>
#include <iostream>
#include <memory>
#include <string>

class Trie {
 private:
  struct TrieNode {
    std::array<std::unique_ptr<TrieNode>, 26> children;
    bool isEnd = false;
  };

  std::unique_ptr<TrieNode> root;

  const TrieNode* findNode(const std::string& s) const {
    const TrieNode* curr = root.get();
    for (char ch : s) {
      int idx = ch - 'a';
      if (idx < 0 || idx >= 26 || curr->children[idx] == nullptr) {
        return nullptr;
      }
      curr = curr->children[idx].get();
    }
    return curr;
  }

 public:
  Trie() : root(std::make_unique<TrieNode>()) {}

  void insert(const std::string& word) {
    TrieNode* curr = root.get();
    for (char ch : word) {
      int idx = ch - 'a';
      if (curr->children[idx] == nullptr) {
        curr->children[idx] = std::make_unique<TrieNode>();
      }
      curr = curr->children[idx].get();
    }
    curr->isEnd = true;
  }

  bool search(const std::string& word) const {
    const TrieNode* node = findNode(word);
    return node != nullptr && node->isEnd;
  }

  bool startsWith(const std::string& prefix) const {
    return findNode(prefix) != nullptr;
  }
};

int main() {
  Trie trie;
  trie.insert("apple");
  assert(trie.search("apple") == true);
  assert(trie.search("app") == false);
  assert(trie.startsWith("app") == true);

  trie.insert("app");
  assert(trie.search("app") == true);
  assert(trie.startsWith("apl") == false);
  assert(trie.search("banana") == false);

  std::cout << "All Implement Trie tests passed.\n";
  return 0;
}
