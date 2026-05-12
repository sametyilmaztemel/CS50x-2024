# Week 7: SQL

## Relational Databases

Tables with rows (records) and columns (fields). Related by keys.

- **Primary Key** — unique identifier for each row
- **Foreign Key** — references another table's primary key

## SQLite

Lightweight, file-based database. No server needed.

```bash
sqlite3 database.db
```

## Core SQL Commands

```sql
-- Create table
CREATE TABLE students (
    id INTEGER PRIMARY KEY,
    name TEXT NOT NULL,
    grade INTEGER
);

-- Insert
INSERT INTO students (name, grade) VALUES ('Alice', 90);

-- Select
SELECT * FROM students;
SELECT name, grade FROM students WHERE grade > 80;

-- Update
UPDATE students SET grade = 95 WHERE name = 'Alice';

-- Delete
DELETE FROM students WHERE id = 1;
```

## Filtering

```sql
WHERE grade >= 80 AND grade <= 100
WHERE name LIKE '%son%'
WHERE grade IN (90, 95, 100)
WHERE grade BETWEEN 80 AND 90
WHERE email IS NOT NULL
```

## Aggregates & Grouping

```sql
SELECT COUNT(*), AVG(grade), MAX(grade), MIN(grade), SUM(grade)
FROM students
GROUP BY grade
HAVING COUNT(*) > 2
```

## JOINs

```sql
-- Inner Join (matching rows only)
SELECT s.name, c.title
FROM students s
INNER JOIN courses c ON s.course_id = c.id;

-- Left Join (all from left + matching from right)
SELECT s.name, c.title
FROM students s
LEFT JOIN courses c ON s.course_id = c.id;
```

## Subqueries

```sql
SELECT name FROM students
WHERE grade > (SELECT AVG(grade) FROM students);
```
