SELECT id, amount FROM current_orders
UNION ALL
SELECT id, amount, created_at FROM archived_orders
