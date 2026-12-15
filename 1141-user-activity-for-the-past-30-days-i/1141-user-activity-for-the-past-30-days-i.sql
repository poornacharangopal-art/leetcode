# Write your MySQL query statement below
SELECT day,active_users
FROM(
    SELECT activity_date AS day,COUNT(DISTINCT user_id) AS active_users
    FROM Activity
    GROUP BY activity_date
) as t
WHERE DATEDIFF('2019-07-27',day) BETWEEN 0 AND 29;
