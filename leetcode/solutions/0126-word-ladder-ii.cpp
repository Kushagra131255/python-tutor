// LeetCode #126: Word Ladder II
// Difficulty: Hard
// Approach: BFS builds a DAG of all shortest-path parents. DFS backtracks
//           through that DAG to generate every shortest transformation.
// Time Complexity: O(N * L * 26 + S), where N is the dictionary size,
//                  L is word length, and S is the total output size.
// Space Complexity: O(N + E + S), where E is the shortest-path parent edges
//                    and S accounts for the returned sequences.

#include <bits/stdc++.h>
using namespace std;

class Solution {
    unordered_map<string, vector<string>> parents;
    vector<vector<string>> answer;
    vector<string> path;
    string startWord;

    void buildPaths(const string& word) {
        path.push_back(word);

        if (word == startWord) {
            vector<string> sequence(path.rbegin(), path.rend());
            answer.push_back(move(sequence));
        } else {
            for (const string& parent : parents[word]) {
                buildPaths(parent);
            }
        }

        path.pop_back();
    }

public:
    vector<vector<string>> findLadders(
        string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string> dictionary(wordList.begin(), wordList.end());
        if (!dictionary.count(endWord)) return {};

        startWord = beginWord;
        unordered_map<string, int> distance;
        queue<string> q;
        q.push(beginWord);
        distance[beginWord] = 0;

        int targetDistance = -1;
        const int length = static_cast<int>(beginWord.size());

        while (!q.empty()) {
            string current = q.front();
            q.pop();
            int nextDistance = distance[current] + 1;

            if (targetDistance != -1 && nextDistance > targetDistance) {
                break;
            }

            string candidate = current;
            for (int i = 0; i < length; ++i) {
                char original = candidate[i];
                for (char ch = 'a'; ch <= 'z'; ++ch) {
                    if (ch == original) continue;
                    candidate[i] = ch;

                    if (!dictionary.count(candidate)) continue;

                    auto it = distance.find(candidate);
                    if (it == distance.end()) {
                        distance[candidate] = nextDistance;
                        q.push(candidate);
                        parents[candidate].push_back(current);
                    } else if (it->second == nextDistance) {
                        parents[candidate].push_back(current);
                    }

                    if (candidate == endWord && targetDistance == -1) {
                        targetDistance = nextDistance;
                    }
                }
                candidate[i] = original;
            }
        }

        if (targetDistance == -1) return {};
        buildPaths(endWord);
        return answer;
    }
};
