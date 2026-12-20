/*
 * LeetCode #158 — Read N Characters Given Read4 II - Call Multiple Times
 * Difficulty: Medium (Premium)
 * Approach: Keep unread characters from read4 in a persistent four-character
 * buffer. Refill only when the previous chunk has been fully consumed.
 * Time Complexity: O(n) per read call, amortized across read4 calls.
 * Space Complexity: O(1) — fixed-size buffer and two indices.
 * The read4 API is supplied by LeetCode.
 */
class Solution {
    char cache[4];
    int pos = 0, size = 0;

public:
    int read(char *buf, int n) {
        int total = 0;

        while (total < n) {
            if (pos == size) {
                size = read4(cache);
                pos = 0;
                if (size == 0) break;
            }

            while (total < n && pos < size) {
                buf[total++] = cache[pos++];
            }
        }

        return total;
    }
};