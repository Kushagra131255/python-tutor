# Problem 193: Valid Phone Numbers
# Difficulty: Easy
# Approach: Keep only complete lines matching either accepted phone-number format.
# Time: O(L), where L is the input size.
# Space: O(1) auxiliary space (excluding the output).

grep -E '^([0-9]{3}-[0-9]{3}-[0-9]{4}|\([0-9]{3}\) [0-9]{3}-[0-9]{4})$' file.txt
