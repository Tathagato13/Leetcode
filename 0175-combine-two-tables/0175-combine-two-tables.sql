# Write your MySQL query statement below
select firstName,lastName,city,state
From person 
left join address
on person.personId = address.personId