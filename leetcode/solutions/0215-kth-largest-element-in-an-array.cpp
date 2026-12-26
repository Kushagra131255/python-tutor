// Problem 215: Kth Largest Element in an Array
// Difficulty: Medium
// Approach: Maintain a min-heap containing the k largest values seen so far.
// When its size exceeds k, remove the smallest; the heap top is the kth largest.
// Time: O(n log k), where n is nums.size().
// Space: O(k) for the min-heap.

#include <functional>
#include <queue>
#include <vector>
using namespace std;

class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int, vector<int>, greater<int>> minHeap;

        for (int value : nums) {
            minHeap.push(value);
            if ((int)minHeap.size() > k)
                minHeap.pop();
        }

        return minHeap.top();
    }
};
