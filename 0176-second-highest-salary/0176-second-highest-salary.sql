# Write your MySQL query statement SELECT
  select
  
     (
      SELECT distinct salary 
      FROM employee
      ORDER BY salary desc
      LIMIT 1 OFFSET 1
    )
   AS secondhighestsalary;