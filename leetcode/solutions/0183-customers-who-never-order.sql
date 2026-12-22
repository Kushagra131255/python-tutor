-- LeetCode #183: Customers Who Never Order
-- Difficulty: Easy
-- Approach: LEFT JOIN orders and keep customers with no matching order.
-- Time: O(n + m) expected with indexed join keys; engine-dependent.
-- Space: O(k) for the result/intermediate rows; engine-dependent.
SELECT c.Name AS Customers
FROM Customers AS c
LEFT JOIN Orders AS o ON o.CustomerId = c.Id
WHERE o.Id IS NULL;
