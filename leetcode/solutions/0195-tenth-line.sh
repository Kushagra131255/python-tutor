# Problem 195: Tenth Line
# Difficulty: Easy
# Approach: Print line 10 only; sed emits nothing if the file has fewer than 10 lines.
# Time: O(L) worst case to reach line 10; output is constant-sized.
# Space: O(1) auxiliary space.

sed -n '10p' file.txt
