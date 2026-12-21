-- LeetCode #178 - Rank Scores
-- Difficulty: Medium
-- Approach: DENSE_RANK assigns equal scores the same rank without gaps.
-- Time/Space: Depends on the database engine's window-function implementation.
SELECT
    score,
    DENSE_RANK() OVER (ORDER BY score DESC) AS `rank`
FROM Scores
ORDER BY score DESC;
