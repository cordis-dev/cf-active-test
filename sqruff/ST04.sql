SELECT
    CASE
        WHEN score >= 90 THEN 'excellent'
        WHEN score >= 70 THEN 'passing'
        ELSE 'retry'
    END AS grade
FROM exams;
