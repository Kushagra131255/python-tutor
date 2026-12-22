-- LeetCode #181: Employees Earning More Than Their Managers
-- Difficulty: Easy
-- Approach: Self-join Employee to its manager and compare their salaries.
-- Time: O(n) expected with an index on ManagerId; otherwise engine-dependent.
-- Space: O(k) for the result; execution-plan dependent.
SELECT e.Name AS Employee
FROM Employee AS e
JOIN Employee AS m ON e.ManagerId = m.Id
WHERE e.Salary > m.Salary;
