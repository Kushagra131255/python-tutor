-- LeetCode #176 - Second Highest Salary
-- Difficulty: Medium
-- Approach: Select the maximum distinct salary below the overall maximum.
-- The scalar subquery returns NULL when no second distinct salary exists.
-- Time/Space: Depends on the database engine and available indexes.
SELECT (
    SELECT DISTINCT salary
    FROM Employee
    ORDER BY salary DESC
    LIMIT 1 OFFSET 1
) AS SecondHighestSalary;
