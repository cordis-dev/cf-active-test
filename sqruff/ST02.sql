SELECT
    CASE
        WHEN amount IS NULL THEN 0
        ELSE amount
    END AS total
FROM orders;
