// Problem 212: Word Search II
// Difficulty: Hard
// Approach: Build a trie of the dictionary, then DFS from each board cell.
// Trie prefixes stop paths early; mark cells temporarily to prevent reuse.
// Time: O(M * N * 4 * 3^(L-1) + total dictionary characters) worst case.
// Space: O(total dictionary characters + M * N) including trie and recursion.

#include <string>
#include <vector>
using namespace std;

class Solution {
    struct Node {
        Node* child[26]{};
        string word;
    };

    Node* root = new Node();
    vector<string> answer;
    int rows = 0, cols = 0;

    void dfs(vector<vector<char>>& board, int r, int c, Node* node) {
        char ch = board[r][c];
        if (ch == '#') return;

        Node* next = node->child[ch - 'a'];
        if (!next) return;

        if (!next->word.empty()) {
            answer.push_back(next->word);
            next->word.clear();
        }

        board[r][c] = '#';
        if (r > 0) dfs(board, r - 1, c, next);
        if (r + 1 < rows) dfs(board, r + 1, c, next);
        if (c > 0) dfs(board, r, c - 1, next);
        if (c + 1 < cols) dfs(board, r, c + 1, next);
        board[r][c] = ch;
    }

public:
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        rows = board.size();
        if (rows == 0 || board[0].empty()) return {};
        cols = board[0].size();

        for (const string& word : words) {
            Node* node = root;
            for (char ch : word) {
                int i = ch - 'a';
                if (!node->child[i]) node->child[i] = new Node();
                node = node->child[i];
            }
            node->word = word;
        }

        for (int r = 0; r < rows; ++r)
            for (int c = 0; c < cols; ++c)
                dfs(board, r, c, root);

        return answer;
    }
};
