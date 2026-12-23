-- Problem 197: Rising Temperature
-- Difficulty: Easy
-- Approach: Join each day with the previous calendar day and compare temperatures.
-- Time/Space: Depends on the database execution plan and indexes.

SELECT w1.id
FROM Weather AS w1
JOIN Weather AS w2
  ON DATEDIFF(w1.recordDate, w2.recordDate) = 1
WHERE w1.temperature > w2.temperature;
