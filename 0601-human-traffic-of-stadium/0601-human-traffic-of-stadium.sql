# Write your MySQL query statement below
WITH moreThan100 AS (
    SELECT id, visit_date, people FROM Stadium WHERE people >= 100
),

rnkCTE AS (
    SELECT id, visit_date, people, 
    ROW_NUMBER() OVER (ORDER BY id) AS rn
    FROM moreThan100
),

grpCTE AS (
    SELECT id, visit_date, people, rn, id - rn AS di FROM rnkCTE
)

SELECT id, visit_date, people 
FROM grpCTE
WHERE di in (
    SELECT di
    FROM grpCTE
    GROUP BY di
    HAVING COUNT(di) >= 3
) ORDER BY visit_date;