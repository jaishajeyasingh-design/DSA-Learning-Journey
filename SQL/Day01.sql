CREATE DATABASE IF NOT EXISTS sql_practice;

USE sql_practice;

CREATE TABLE students (
    id INT PRIMARY KEY,
    name VARCHAR(50),
    department VARCHAR(30)
);

INSERT INTO students VALUES
(1, 'Jaisha', 'IT'),
(2, 'Priya', 'CSE');

SELECT * FROM students;