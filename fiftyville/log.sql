-- Keep a log of any SQL queries you execute as you solve the mystery.

SELECT *
FROM crime_scene_reports
WHERE year = 2023
AND month = 7
AND day = 28
AND street = 'Humphrey Street';

--Bakery Witnesses--
SELECT * FROM interviews
WHERE transcript LIKE '%bakery%';

--Name of the suspects according to witness 1--
SELECT bakery_security_logs.activity, bakery_security_logs.license_plate, people.name
FROM people
JOIN bakery_security_logs ON bakery_security_logs.license_plate = people.license_plate
WHERE bakery_security_logs.year = 2023
AND bakery_security_logs.month = 7
AND bakery_security_logs.day = 28
AND bakery_security_logs.hour = 10
AND bakery_security_logs.minute BETWEEN 15 and 25;

--Possible suspects from the leggett street according to witness 2--
SELECT people.name, atm_transactions.transaction_type FROM people
JOIN bank_accounts ON bank_accounts.person_id = people.id
JOIN atm_transactions ON atm_transactions.account_number =
bank_accounts.account_number
WHERE atm_transactions.year = 2023
AND atm_transactions.month =  7
AND atm_transactions.day = 28
AND atm_location = "Leggett Street"
AND atm_transactions.transaction_type = "withdraw";


--Phone calls made by the suspects according to witness 3--
SELECT pc.id,
       pc.caller,
       caller_person.name AS caller_name,
       pc.receiver,
       receiver_person.name AS receiver_name,
       pc.year,
       pc.month,
       pc.day,
       pc.duration
FROM phone_calls pc
JOIN people caller_person ON pc.caller = caller_person.phone_number
JOIN people receiver_person ON pc.receiver = receiver_person.phone_number
WHERE pc.year = 2023
  AND pc.month = 7
  AND pc.day = 28
  AND pc.duration < 60;


--Earliest Flight out of FIftyville--
SELECT f.id,
       f.hour,
       f.minute,
       f.origin_airport_id,
       o.full_name AS origin_airport_name,
       f.destination_airport_id,
       d.full_name AS destination_airport_name
FROM flights f
JOIN airports o ON f.origin_airport_id = o.id
JOIN airports d ON f.destination_airport_id = d.id
WHERE f.year = 2023
  AND f.month = 7
  AND f.day = 29
ORDER BY f.hour ASC, f.minute ASC
LIMIT 1;

--Location of the Airport--
SELECT city
FROM airports
WHERE id = 4;

-- Retrieve names of passengers on the earliest flight out of Fiftyville--

SELECT p.name
FROM passengers pa
JOIN people p ON pa.passport_number = p.passport_number
WHERE pa.flight_id = 36;








