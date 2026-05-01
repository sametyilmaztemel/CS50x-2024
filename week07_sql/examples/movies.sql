-- movies.sql — CS50x 2023 Week 7
-- Example queries on a movies database

-- Movies from a specific year with high rating
SELECT title, rating FROM movies
WHERE year = 2023 AND rating >= 8.0;

-- Find all movies starring a specific person
SELECT title FROM movies
WHERE id IN (
    SELECT movie_id FROM stars
    WHERE person_id = (SELECT id FROM people WHERE name = 'Tom Hanks')
);

-- Count movies per genre
SELECT genres.genre, COUNT(*) AS count
FROM movies
JOIN genres ON movies.id = genres.movie_id
GROUP BY genres.genre
ORDER BY count DESC;

-- Movies with both actor A and actor B
SELECT m.title
FROM movies m
JOIN stars s1 ON m.id = s1.movie_id
JOIN stars s2 ON m.id = s2.movie_id
WHERE s1.person_id = (SELECT id FROM people WHERE name = 'Actor A')
  AND s2.person_id = (SELECT id FROM people WHERE name = 'Actor B');
