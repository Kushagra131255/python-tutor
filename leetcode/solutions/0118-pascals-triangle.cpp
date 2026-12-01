// LeetCode #118 - Pascal's Triangle
// Difficulty: Easy
// Approach: Build rows from top to bottom. Initialize each row with 1s,
// then fill each interior value from the two adjacent values in the previous row.
// Time Complexity: O(numRows^2), since all entries in the triangle are generated.
// Space Complexity: O(1) auxiliary space, excluding the O(numRows^2) returned triangle.

#include <vector>

class Solution {
public:
    std::vector<std::vector<int>> generate(int numRows) {
        std::vector<std::vector<int>> triangle;
        triangle.reserve(numRows);

        for (int row = 0; row < numRows; ++row) {
            triangle.emplace_back(row + 1, 1);
            for (int col = 1; col < row; ++col) {
                triangle[row][col] = triangle[row - 1][col - 1] +
                                     triangle[row - 1][col];
            }
        }

        return triangle;
    }
};
