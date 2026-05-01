-- fiftyville.sql — CS50x 2023 Week 7
-- Whodunit mystery: find the thief using SQL clues

-- Step 1: Find the crime scene report
SELECT * FROM crime_scene_reports
WHERE year = 2023 AND month = 7 AND day = 28 AND city = 'Fiftyville';

-- Step 2: Check interviews at the crime scene
SELECT name, transcript FROM interviews
WHERE year = 2023 AND month = 7 AND day = 28;

-- Step 3: Track ATM withdrawals near the crime time
SELECT account_id, amount, year, month, day, time
FROM atm_transactions
WHERE year = 2023 AND month = 7 AND day = 28
ORDER BY time;

-- Step 4: Cross-reference with airport flights
SELECT flights.id, origin_city, destination_city, hour
FROM flights
JOIN airports ON flights.destination_airport_id = airports.id
WHERE year = 2023 AND month = 7 AND day = 28
  AND hour > 12
ORDER BY hour;

-- Step 5: Identify the suspect by combining all clues
SELECT people.name, people.passport_number, flights.destination_city
FROM people
JOIN passengers ON people.passport_number = passengers.passport_number
JOIN flights ON passengers.flight_id = flights.id
WHERE flights.year = 2023 AND flights.month = 7 AND flights.day = 28
  AND flights.hour > 12;
