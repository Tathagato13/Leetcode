# Write your MySQL query statement below
Select player_id,MIN(event_date) As first_login
From Activity
Group by player_id
