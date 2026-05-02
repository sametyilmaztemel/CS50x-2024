-- songs.sql — CS50x 2023 Week 7
-- Example queries on a music database

-- Find all songs by a specific artist
SELECT title FROM songs WHERE artist_id = (
    SELECT id FROM artists WHERE name = 'The Beatles'
);

-- Count songs per genre
SELECT genres.name, COUNT(songs.id) AS song_count
FROM songs
JOIN genres ON songs.genre_id = genres.id
GROUP BY genres.name
ORDER BY song_count DESC;

-- Find top-rated songs
SELECT title, rating FROM songs
WHERE rating > 8
ORDER BY rating DESC
LIMIT 10;

-- Songs with duration between 3 and 5 minutes
SELECT title, duration
FROM songs
WHERE duration BETWEEN 180 AND 300;

-- Artists who have more than 5 songs
SELECT artists.name, COUNT(songs.id) AS total
FROM artists
JOIN songs ON artists.id = songs.artist_id
GROUP BY artists.name
HAVING total > 5;
