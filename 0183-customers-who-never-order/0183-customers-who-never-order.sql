# Write your MySQL query statement below
SELECT 
name as customers
FROM Customers AS c
LEFT JOIN Orders As o
On c.id=o.customerId
WHERE o.customerId IS NULL