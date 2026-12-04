// LeetCode #127 - Word Ladder
// Difficulty: Hard
// Approach: BFS on an implicit graph. For each word, change each position
// to every lowercase letter; enqueue dictionary words once when discovered.
// BFS visits words in increasing sequence length, so the first reach is shortest.
// Time Complexity: O(N * L * 26) expected, where N is word count and L is word length.
// Space Complexity: O(N * L) for the dictionary and BFS queue.
#include <queue>
#include <string>
#include <unordered_set>
#include <vector>
using namespace std;

class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string> words(wordList.begin(), wordList.end());
        if (!words.count(endWord)) return 0;

        queue<string> q;
        q.push(beginWord);
        words.erase(beginWord);

        int length = 1;
        while (!q.empty()) {
            int levelSize = static_cast<int>(q.size());
            while (levelSize--) {
                string word = q.front();
                q.pop();

                if (word == endWord) return length;

                for (int i = 0; i < static_cast<int>(word.size()); ++i) {
                    char original = word[i];
                    for (char ch = 'a'; ch <= 'z'; ++ch) {
                        if (ch == original) continue;
                        word[i] = ch;

                        auto it = words.find(word);
                        if (it != words.end()) {
                            q.push(word);
                            words.erase(it);
                        }
                    }
                    word[i] = original;
                }
            }
            ++length;
        }
        return 0;
    }
};
