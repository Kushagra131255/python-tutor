// Problem 205: Isomorphic Strings
// Difficulty: Easy
// Approach: Maintain mappings in both directions so two characters cannot
// map to the same character inconsistently.
// Time: O(n). Space: O(1), using fixed-size character maps.

#include <string>
#include <vector>
using namespace std;

class Solution {
public:
    bool isIsomorphic(string s, string t) {
        vector<int> mapST(256, -1), mapTS(256, -1);
        for (int i = 0; i < (int)s.size(); ++i) {
            unsigned char a = s[i], b = t[i];
            if (mapST[a] == -1 && mapTS[b] == -1) {
                mapST[a] = b;
                mapTS[b] = a;
            } else if (mapST[a] != b || mapTS[b] != a) {
                return false;
            }
        }
        return true;
    }
};
