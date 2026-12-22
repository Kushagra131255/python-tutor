-- LeetCode #185: Department Top Three Salaries
-- Difficulty: Hard
-- Approach: DENSE_RANK salaries within each department so ties share a rank; keep ranks <= 3.
-- Time: O(n log n) for partitioned ordering; engine-dependent.
-- Space: O(n) for window-function processing; engine-dependent.
SELECT Department, Employee, Salary
FROM (
    SELECT d.Name AS Department,
           e.Name AS Employee,
           e.Salary AS Salary,
           DENSE_RANK() OVER (
               PARTITION BY e.DepartmentId
               ORDER BY e.Salary DESC
           ) AS salary_rank
    FROM Employee AS e
    JOIN Department AS d ON d.Id = e.DepartmentId
) AS ranked
WHERE salary_rank <= 3;
