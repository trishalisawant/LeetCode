# Write your MySQL query statement below
# Write your MySQL query statement below
SELECT product_id,year AS first_year,quantity,price
FROM sales
WHERE (product_id,year) IN 
(SELECT product_id,MIN(year) AS MAX_salary
FROM sales
WHERE product_id IS NOT NULL
GROUP BY product_id);