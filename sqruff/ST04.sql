SELECT
    CASE
        WHEN score >= 90 THEN 'excellent'
        ELSE CASE
            WHEN score >= 70 THEN 'passing'
            ELSE 'retry'
        END
    END AS grade
FROM exams;
