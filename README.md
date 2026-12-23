# Degree Celsius to Degree Fahrenheit converter

- I wrote this code while learning C++.
- This code converts Celsius to Fahrenheit and vice versa using C++.
- The user inputs a number and a character (limited only to c,C,f,F) then they press enter and the input gets converted and output depending on the input.
- C/c stands for Celsius while F/f stands for Fahrenheit.
- If the input does not start with a number then "Please enter a valid value!" will print on the terminal while if the unit is not among the characters listed above "Please enter a valid unit!" will print on the terminal.

## How to compile
Type the following command into terminal or PowerShell:

```
g++ main.cpp -o main
```

This command creates the main.exe file.

## How to run
After typing the command above type the command below to run the code:

```
.\main
```

This is a Windows command.

## Example
- User should input following this format, 100 C.
- When you run the code "Enter temp(eg.100 C or 30 f): " will appear on your terminal prompting you to enter the temp to be converted.
- Let's say you enter 100 C as your input, the output will be "Temp in Fahrenheit is: 212"

```
Enter temp(eg.100 C or 30 f): 100 C
Temp in Fahrenheit is: 212
```
or

```
Enter temp(eg.100 C or 30 f): -50 F
Temp in Celsius is: -45.5556
```
