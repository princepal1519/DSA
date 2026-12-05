-- Write your PostgreSQL query statement below
select p.firstName,p.lastName,a.city,a.state 
from Person as p
inner join 
Address as a
on p.personId =a.personId;