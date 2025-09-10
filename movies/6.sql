SELECT AVG(rating)
FROM ratings
WHERE movie_id IN
(
    SELECT id
    FROM MOVIES
    WHERE year = 2012
);

