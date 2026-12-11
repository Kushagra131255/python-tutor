// LeetCode #140 - Word Break II
// Difficulty: Hard
// Approach: Memoized DFS. From each index, try every next substring that is
// in the dictionary; recursively build the suffix sentences and prepend the
// chosen word. Cache results by starting index to avoid repeated work.
// Time: O(n^3 + S), where S is the total size of all returned sentence strings.
// Space: O(n^2 + S) for memoized strings and results, plus O(n) recursion.
#include <string>
#include <unordered_set>
#include <vector>
using namespace std;

class Solution {
    unordered_set<string> words;
    vector<vector<string>> memo;
    vector<bool> seen;

    const vector<string>& build(const string& s, int start) {
        if (seen[start]) return memo[start];
        seen[start] = true;

        if (start == static_cast<int>(s.size())) {
            memo[start].push_back("");
            return memo[start];
        }

        for (int end = start + 1; end <= static_cast<int>(s.size()); ++end) {
            string word = s.substr(start, end - start);
            if (!words.count(word)) continue;

            for (const string& suffix : build(s, end)) {
                memo[start].push_back(
                    suffix.empty() ? word : word + " " + suffix
                );
            }
        }
        return memo[start];
    }

public:
    vector<string> wordBreak(string s, vector<string>& wordDict) {
        words.clear();
        words.insert(wordDict.begin(), wordDict.end());
        memo.assign(s.size() + 1, {});
        seen.assign(s.size() + 1, false);
        return build(s, 0);
    }
};
