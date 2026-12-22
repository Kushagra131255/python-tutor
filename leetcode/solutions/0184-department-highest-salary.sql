-- LeetCode #184: Department Highest Salary
-- Difficulty: Medium
-- Approach: Join each employee to the per-department maximum salary; ties are retained.
-- Time: O(n) expected for aggregation and join; engine-dependent.
-- Space: O(d) for per-department maxima; engine-dependent.
SELECT d.Name AS Department, e.Name AS Employee, e.Salary AS Salary
FROM Employee AS e
JOIN Department AS d ON d.Id = e.DepartmentId
JOIN (
    SELECT DepartmentId, MAX(Salary) AS MaxSalary
    FROM Employee
    GROUP BY DepartmentId
) AS top_salary
  ON top_salary.DepartmentId = e.DepartmentId
 AND top_salary.MaxSalary = e.Salary;
