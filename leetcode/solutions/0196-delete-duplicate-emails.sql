-- Problem 196: Delete Duplicate Emails
-- Difficulty: Easy
-- Approach: Self-join duplicate rows and delete every row with a larger ID,
-- preserving the smallest ID for each email.
-- Time/Space: Depends on the database execution plan and indexes.

DELETE p1
FROM Person AS p1
JOIN Person AS p2
  ON p1.Email = p2.Email
 AND p1.Id > p2.Id;
