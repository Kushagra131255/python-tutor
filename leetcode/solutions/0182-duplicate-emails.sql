-- LeetCode #182: Duplicate Emails
-- Difficulty: Easy
-- Approach: Group rows by Email and retain groups containing more than one row.
-- Time: O(n log n) typically, or O(n) with hashing; engine-dependent.
-- Space: O(k) for grouped intermediate/output data; engine-dependent.
SELECT Email
FROM Person
GROUP BY Email
HAVING COUNT(*) > 1;
