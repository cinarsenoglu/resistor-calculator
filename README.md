# Resistor Calculator (C)

A user-friendly C program that calculates equivalent resistance values.

## Features
- Series resistance calculation
- Parallel resistance calculation
- Color code resistance calculation
- Input validation
- Menu-based interface

## Technologies
- C programming language
- Functions, arrays, conditionals
- String handling

## How to Run
1. Compile:
   gcc main.c -o program
2. Run:
   ./program.exe

## Example

### Series Calculation
Choice: 1  
Enter first resistance: 100  
Enter second resistance: 200  

Result:
- Equivalent resistance: 300 ohms  

### Parallel Calculation
Choice: 2  
Enter first resistance: 100  
Enter second resistance: 200  

Result:
- Equivalent resistance: 66.67 ohms  

### Color Code Calculation
Choice: 3  
Enter first color: red  
Enter second color: violet  
Enter multiplier color: yellow  

Result:
- Calculation: 27 * 10^4  
- Final Resistance: 270000 ohms
