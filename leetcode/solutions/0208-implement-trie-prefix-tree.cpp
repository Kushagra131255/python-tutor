// Problem 208: Implement Trie (Prefix Tree)
// Difficulty: Medium
// Approach: Each node stores 26 child links and an end-of-word flag.
// Insert and lookup follow one edge per lowercase letter.
// Time: O(L) per operation, where L is the word length.
// Space: O(total characters inserted) across trie nodes.

#include <string>
#include <vector>
using namespace std;

class Trie {
    struct Node {
        Node* child[26]{};
        bool isWord = false;
    };
    Node* root;

public:
    Trie() : root(new Node()) {}

    void insert(string word) {
        Node* node = root;
        for (char ch : word) {
            int i = ch - 'a';
            if (!node->child[i]) node->child[i] = new Node();
            node = node->child[i];
        }
        node->isWord = true;
    }

    bool search(string word) {
        Node* node = root;
        for (char ch : word) {
            node = node->child[ch - 'a'];
            if (!node) return false;
        }
        return node->isWord;
    }

    bool startsWith(string prefix) {
        Node* node = root;
        for (char ch : prefix) {
            node = node->child[ch - 'a'];
            if (!node) return false;
        }
        return true;
    }
};
