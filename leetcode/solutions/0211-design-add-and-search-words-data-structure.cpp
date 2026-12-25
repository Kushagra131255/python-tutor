// Problem 211: Design Add and Search Words Data Structure
// Difficulty: Medium
// Approach: Store words in a trie. Search follows one edge for a letter;
// for '.', recursively try every existing child.
// Time: add O(L); search O(26^L) worst case with wildcards.
// Space: O(total characters inserted).

#include <string>
using namespace std;

class WordDictionary {
    struct Node {
        Node* child[26]{};
        bool isWord = false;
    };
    Node* root;

    bool searchFrom(const string& word, int index, Node* node) {
        if (index == (int)word.size()) return node->isWord;

        char ch = word[index];
        if (ch == '.') {
            for (Node* next : node->child)
                if (next && searchFrom(word, index + 1, next))
                    return true;
            return false;
        }

        Node* next = node->child[ch - 'a'];
        return next && searchFrom(word, index + 1, next);
    }

public:
    WordDictionary() : root(new Node()) {}

    void addWord(string word) {
        Node* node = root;
        for (char ch : word) {
            int i = ch - 'a';
            if (!node->child[i]) node->child[i] = new Node();
            node = node->child[i];
        }
        node->isWord = true;
    }

    bool search(string word) {
        return searchFrom(word, 0, root);
    }
};
