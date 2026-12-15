# Write your MySQL query statement below
SELECT class
FROM(
    SELECT class,COUNT(student) AS total
    FROM Courses
    GROUP BY class
    HAVING COUNT(student)>=5
)AS t
ORDER BY total DESC
LIMIT 1;