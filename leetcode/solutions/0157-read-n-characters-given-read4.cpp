/*
 * LeetCode #157 — Read N Characters Given Read4
 * Difficulty: Easy
 * Approach: Repeatedly call read4 into a four-character temporary buffer,
 * copy only the remaining requested characters, and stop at n or EOF.
 * Time Complexity: O(n) — at most ceil(n / 4) read4 calls and O(n) copies.
 * Space Complexity: O(1) — fixed four-character temporary buffer.
 *
 * The read4 API is supplied by LeetCode.
 * int read4(char *buf4);
 */
class Solution {
public:
    int read(char *buf, int n) {
        char chunk[4];
        int total = 0;

        while (total < n) {
            int count = read4(chunk);
            if (count == 0) break;

            int take = (count < n - total) ? count : n - total;
            for (int i = 0; i < take; ++i) {
                buf[total++] = chunk[i];
            }

            if (count < 4) break;
        }

        return total;
    }
};
