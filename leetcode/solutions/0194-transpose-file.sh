# Problem 194: Transpose File
# Difficulty: Medium
# Approach: Store each field by row and column, then print the matrix column by column.
# Time: O(R * C), for R rows and maximum C columns.
# Space: O(R * C) for the stored fields.

awk '
{
    for (i = 1; i <= NF; i++) {
        cell[NR, i] = $i
    }
    if (NF > maxCols) {
        maxCols = NF
    }
}
END {
    for (i = 1; i <= maxCols; i++) {
        for (j = 1; j <= NR; j++) {
            printf "%s%s", cell[j, i], (j == NR ? "\n" : " ")
        }
    }
}
' file.txt
