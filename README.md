
# Student Grade Calculator

A C++ console application for a class of up to 50 students. It reads each student's name and their three marks (out of 100), works out the average, decides whether the student passed, and prints the grade.

## Features

- Menu with four options: enter students' data, show students' results, show the class average, and exit.
- Input validation: a student count outside 1-50 and a mark outside 0-100 are rejected and asked for again, and a letter typed instead of a number is rejected too instead of breaking the program.
- Grades: Excellent (85 or more), Very Good (75 or more), Good (65 or more), Pass (50 or more).
- A student passes only when the average and each of the three marks are 50 or more.
- Uses arrays, a do-while loop, for loops, a switch statement and if / else if conditions.

## How to run

1. Open `main.cpp` in Visual Studio and build it as a console application (Ctrl+F5), or compile it from a terminal:
   ```
   g++ main.cpp -o main
   ```
2. Run the program and choose an option from the menu.

## Files

- `main.cpp` - the whole program: menu, input and validation, grade calculation, results and class average.
- `README.md` - this file.
