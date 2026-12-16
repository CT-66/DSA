-- somewhat inefficient
-- select name as customers
-- from customers
-- where id not in (
--         select customerid
--         from orders
--     )
-- more efficient and concise
select customers.name
from customers
    left join orders on customers.id = orders.customerid
where orders.id is null
