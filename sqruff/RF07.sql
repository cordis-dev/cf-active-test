SELECT t1.col1 AS id,
       ROW_NUMBER() OVER (PARTITION BY id ORDER BY t1.ts) AS rn
FROM t1 LEFT JOIN t2 ON t1.col1 = t2.id
