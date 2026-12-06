// LeetCode #131: Palindrome Partitioning
// Difficulty: Medium
// Approach: Backtracking with a palindrome check for each candidate substring.
// Time: O(n * 2^n) worst case, including copying partitions.
// Space: O(n) auxiliary recursion/path space, excluding output.
#include <bits/stdc++.h>
using namespace std;

class Solution {
    vector<vector<string>> ans;
    vector<string> path;

    void dfs(const string& s, int start) {
        if (start == (int)s.size()) {
            ans.push_back(path);
            return;
        }
        for (int end = start; end < (int)s.size(); ++end) {
            int l = start, r = end;
            while (l < r && s[l] == s[r]) ++l, --r;
            if (l < r) continue;

            path.push_back(s.substr(start, end - start + 1));
            dfs(s, end + 1);
            path.pop_back();
        }
    }

public:
    vector<vector<string>> partition(string s) {
        ans.clear();
        path.clear();
        dfs(s, 0);
        return ans;
    }
};
