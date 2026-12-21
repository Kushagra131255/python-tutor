-- LeetCode #180: Consecutive Numbers
-- Difficulty: Medium
-- Approach: Self-join Logs three times on consecutive IDs and require all three
--           rows to have the same number; DISTINCT removes duplicate results.
-- Time: O(n) expected with indexed id (join cost depends on the database plan).
-- Space: O(k) for the distinct result, where k is the number of returned values.
-- MySQL

SELECT DISTINCT a.num AS ConsecutiveNums
FROM Logs AS a
JOIN Logs AS b ON b.id = a.id + 1 AND b.num = a.num
JOIN Logs AS c ON c.id = b.id + 1 AND c.num = a.num;
