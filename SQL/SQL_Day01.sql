
-- ==========================================
-- SQL DAY 01: EMPLOYEE DATABASE
-- Complete database setup
-- ==========================================

CREATE DATABASE IF NOT EXISTS sql_coding_practice;

USE sql_coding_practice;

-- Remove old table if you are resetting practice
DROP TABLE IF EXISTS employees;

-- Create Employee Table
CREATE TABLE employees (
    emp_id INT PRIMARY KEY,
    emp_name VARCHAR(50),
    department VARCHAR(30),
    salary DECIMAL(10,2),
    age INT,
    city VARCHAR(30),
    experience INT,
    joining_date DATE
);

-- Insert Employee Records
INSERT INTO employees VALUES
(101, 'Arun', 'IT', 45000, 24, 'Chennai', 2, '2023-06-15'),
(102, 'Priya', 'HR', 35000, 26, 'Madurai', 3, '2022-04-10'),
(103, 'Karthik', 'IT', 60000, 28, 'Chennai', 5, '2020-08-20'),
(104, 'Divya', 'Finance', 50000, 25, 'Coimbatore', 3, '2022-11-12'),
(105, 'Rahul', 'IT', 75000, 30, 'Bangalore', 7, '2019-01-05'),
(106, 'Sneha', 'HR', 40000, 23, 'Chennai', 1, '2024-02-18'),
(107, 'Vijay', 'Finance', 55000, 29, 'Madurai', 6, '2020-05-25'),
(108, 'Meena', 'IT', 48000, 24, 'Coimbatore', 2, '2023-09-14'),
(109, 'Ajay', 'Sales', 30000, 22, 'Chennai', 1, '2024-07-01'),
(110, 'Nisha', 'Sales', 42000, 27, 'Bangalore', 4, '2021-03-22'),
(111, 'Sanjay', 'IT', 85000, 32, 'Chennai', 9, '2017-06-11'),
(112, 'Kavya', 'HR', 38000, 25, 'Coimbatore', 2, '2023-01-30'),
(113, 'Manoj', 'Finance', 65000, 31, 'Bangalore', 8, '2018-12-17'),
(114, 'Anu', 'Sales', 33000, 23, 'Madurai', 1, '2024-05-09'),
(115, 'Ramesh', 'IT', 70000, 29, 'Chennai', 6, '2020-10-08');

-- Verify the records
SELECT * FROM employees;
SELECT
    DATABASE() AS current_database,
    COUNT(*) AS total_employees
FROM sql_coding_practice.employees;