# Write your MySQL query statement below
SELECT p.project_id, round(avg(e.experience_years),2) as 'average_years'
FROM Project as p
INNER JOIN Employee as e
ON p.employee_id = e.employee_id
group by p.project_id;
