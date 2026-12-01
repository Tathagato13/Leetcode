# Write your MySQL query statement below
Select author_id as id
from views v
where author_id = viewer_id
group by id
order by id asc