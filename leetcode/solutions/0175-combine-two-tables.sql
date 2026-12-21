-- LeetCode #175 - Combine Two Tables
-- Difficulty: Easy
-- Approach: LEFT JOIN preserves every Person row, including people without an address.
-- Time/Space: Depends on the database engine and its join strategy.
SELECT
    p.firstName,
    p.lastName,
    a.city,
    a.state
FROM Person AS p
LEFT JOIN Address AS a
    ON p.personId = a.personId;
