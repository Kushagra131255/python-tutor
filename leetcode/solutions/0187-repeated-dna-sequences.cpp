// LeetCode #187: Repeated DNA Sequences
// Difficulty: Medium
// Approach: Store each length-10 substring; add it to the answer only when seen before,
//           and use a second set to ensure each repeated sequence is emitted once.
// Time: O(n) expected
// Space: O(n)
class Solution {
public:
    vector<string> findRepeatedDnaSequences(string s) {
        unordered_set<string> seen, repeated;
        vector<string> answer;
        for (int i = 0; i + 10 <= static_cast<int>(s.size()); ++i) {
            string part = s.substr(i, 10);
            if (seen.count(part) && repeated.insert(part).second)
                answer.push_back(part);
            seen.insert(part);
        }
        return answer;
    }
};
