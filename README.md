# Student Marks and Grade Calculator – C++

## About the Project

As part of my EdBytes C++ Programming Internship, I worked on a simple Student Marks and Grade Calculator using C++.

The program takes three marks as input from the user and calculates their average. Based on the average, it displays a letter grade from A to F.

I also added input validation to make sure that the user enters only valid marks between 0 and 100.

## Features

- Takes three marks as input from the user.
- Checks whether each mark is between 0 and 100.
- Handles invalid inputs such as letters or special characters.
- Calculates the average of the three marks.
- Displays the final grade based on the average.
- Repeats the input if an invalid mark is entered.

## Grade Criteria

The following thresholds are used in this exercise:

| Average | Grade |
|---|---|
| 80 and above | A |
| 65 to below 80 | B |
| 50 to below 65 | C |
| 40 to below 50 | D |
| Below 40 | F |

## Technologies Used

- C++
- C++17
- VS Code / Online C++ Compiler
- GCC Compiler

## How to Run

Compile the program using:

```bash
g++ -std=c++17 main.cpp -o grade_calculator
```

Run the program:

```bash
./grade_calculator
```

On Windows:

```bash
grade_calculator.exe
```

## Sample Output 1 – Normal Case

```text
Enter mark 1 (0-100): 85
Enter mark 2 (0-100): 75
Enter mark 3 (0-100): 80

Average: 80
Grade: A
```

## Sample Output 2 – All Zero

```text
Enter mark 1 (0-100): 0
Enter mark 2 (0-100): 0
Enter mark 3 (0-100): 0

Average: 0
Grade: F
```

## Sample Output 3 – All 100

```text
Enter mark 1 (0-100): 100
Enter mark 2 (0-100): 100
Enter mark 3 (0-100): 100

Average: 100
Grade: A
```

## Sample Output 4 – Invalid Input

```text
Enter mark 1 (0-100): abc
Invalid input! Enter a number.

Enter mark 1 (0-100): 105
Marks must be between 0 and 100.

Enter mark 1 (0-100): 80
```

The program asks for the mark again whenever invalid input is entered.

## What I Learned

While completing this task, I got more practice with arrays, for loops, while loops, and if-else conditions.

I also learned how to validate user input and calculate an average using floating-point division. Understanding how to assign grades based on different conditions helped me improve my logical thinking.

## Conclusion

This task was a good opportunity to practise the basic concepts of C++ by building a small working program. It helped me understand how to use loops, conditions, arrays, and input validation together.

**Internship:** EdBytes  
**Task:** Milestone 3 – Student Marks and Grade Calculator
