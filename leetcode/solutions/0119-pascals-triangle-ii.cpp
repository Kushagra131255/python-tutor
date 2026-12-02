// LeetCode #119 - Pascal's Triangle II
// Difficulty: Easy
// Approach: Build only the requested row in one vector. Append the trailing 1
// for each new row, then update interior entries from right to left so each
// addition uses values from the previous row.
// Time Complexity: O(rowIndex^2), for constructing all rows up to rowIndex.
// Space Complexity: O(rowIndex) for the returned row; O(1) auxiliary space.

#include <vector>

class Solution {
public:
    std::vector<int> getRow(int rowIndex) {
        std::vector<int> row(1, 1);

        for (int currentRow = 1; currentRow <= rowIndex; ++currentRow) {
            row.push_back(1);
            for (int col = currentRow - 1; col > 0; --col) {
                row[col] += row[col - 1];
            }
        }

        return row;
    }
};
