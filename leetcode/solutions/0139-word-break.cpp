// LeetCode #139 - Word Break
// Difficulty: Medium
// Approach: Build a trie from the dictionary. Use prefix DP where dp[i]
// means the first i characters can be segmented; from each reachable i,
// walk the trie forward and mark every terminal endpoint reachable.
// Time Complexity: O(D + n * L), where D is total dictionary characters,
// n is s.length(), and L is the maximum dictionary word length.
// Space Complexity: O(D + n) for the trie and DP array.

#include <array>
#include <string>
#include <vector>
using namespace std;

class Solution {
    struct TrieNode {
        array<int, 26> next;
        bool isWord = false;

        TrieNode() {
            next.fill(-1);
        }
    };

public:
    bool wordBreak(string s, vector<string>& wordDict) {
        vector<TrieNode> trie(1);

        for (const string& word : wordDict) {
            int node = 0;
            for (char ch : word) {
                int index = ch - 'a';
                if (trie[node].next[index] == -1) {
                    trie[node].next[index] = static_cast<int>(trie.size());
                    trie.emplace_back();
                }
                node = trie[node].next[index];
            }
            trie[node].isWord = true;
        }

        int n = static_cast<int>(s.size());
        vector<bool> dp(n + 1, false);
        dp[0] = true;

        for (int i = 0; i < n; ++i) {
            if (!dp[i]) continue;

            int node = 0;
            for (int j = i; j < n; ++j) {
                int index = s[j] - 'a';
                node = trie[node].next[index];
                if (node == -1) break;

                if (trie[node].isWord) {
                    dp[j + 1] = true;
                }
            }
        }

        return dp[n];
    }
};
