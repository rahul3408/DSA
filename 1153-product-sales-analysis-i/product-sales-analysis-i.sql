# Write your MySQL query statement below
select t.product_name,o.year,o.price
from Sales o left join Product t on t.product_id=o.product_id;