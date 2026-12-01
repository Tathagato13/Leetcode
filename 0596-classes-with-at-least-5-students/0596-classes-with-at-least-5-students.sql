# Write your MySQL query statement below
SELECT class
from Courses
group by (class)
-- order by count(*) desc
having count(*) >= 5