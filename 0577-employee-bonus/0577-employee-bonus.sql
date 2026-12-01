# Write your MySQL query statement below
Select name,bonus
From Employee
left JOin Bonus on Employee.empId = Bonus.empId
where Bonus.bonus < 1000 Or Bonus.bonus Is NULL;