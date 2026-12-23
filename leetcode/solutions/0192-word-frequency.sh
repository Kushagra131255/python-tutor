# Problem 192: Word Frequency
# Difficulty: Medium
# Approach: Read each word, count occurrences with awk, then sort by descending frequency.
# Time: O(C + U log U), where C is input characters and U is unique words.
# Space: O(U) for the frequency map.

awk '
{
    for (i = 1; i <= NF; i++) {
        freq[$i]++
    }
}
END {
    for (word in freq) {
        print word, freq[word]
    }
}
' words.txt | sort -k2,2nr
