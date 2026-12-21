// LeetCode #170 - Two Sum III: Data Structure Design
// Difficulty: Medium
// Approach: Store frequencies; find() checks whether the complement exists,
// requiring two copies when the queried value equals its own complement.
// Time: add() O(1) average; find() O(u) average, where u is distinct values.
// Space: O(u) for stored distinct values.
#include <unordered_map>
using namespace std;

class TwoSum {
    unordered_map<int, int> freq;

public:
    void add(int number) {
        ++freq[number];
    }

    bool find(int value) {
        for (const auto& [number, count] : freq) {
            int other = value - number;
            auto it = freq.find(other);
            if (it == freq.end()) continue;
            if (number != other || count > 1) return true;
        }
        return false;
    }
};
