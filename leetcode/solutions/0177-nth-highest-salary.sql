-- LeetCode #177 - Nth Highest Salary
-- Difficulty: Medium
-- Approach: Return the Nth distinct salary in descending order; LIMIT's
-- offset is N-1. The scalar subquery returns NULL when fewer than N salaries exist.
-- Time/Space: Depends on the database engine and available indexes.
CREATE FUNCTION getNthHighestSalary(N INT) RETURNS INT
BEGIN
    SET N = N - 1;
    RETURN (
        SELECT DISTINCT salary
        FROM Employee
        ORDER BY salary DESC
        LIMIT N, 1
    );
END;
