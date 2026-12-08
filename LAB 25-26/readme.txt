Experiment: Count Digits and Reverse a Number

Aim

To write a C program to count the total number of digits in a given number and print its reverse.

Description

This program takes an integer as input from the user, counts the number of digits, and reverses the number using a "while" loop.

Concepts Used

- C Programming
- While Loop
- Modulus Operator (%)
- Division Operator (/)
- Arithmetic Operations
- Variables

Algorithm

1. Start the program.
2. Declare variables "num", "temp", "digit", "count", and "reverse".
3. Take a number as input from the user.
4. Store the original number in a temporary variable.
5. Use a "while" loop to count the digits.
6. Reset the temporary variable to the original number.
7. Extract the last digit using the modulus operator ("%").
8. Construct the reverse using "reverse = reverse * 10 + digit".
9. Remove the last digit using division ("/").
10. Display the total number of digits and the reversed number.
11. Stop the program.

Sample Output

Enter a number: 12345
Total number of digits = 5
Reverse of the number = 54321

Explanation

- "count++" increases the digit count by one.
- "num % 10" extracts the last digit.
- "num / 10" removes the last digit.
- "reverse * 10 + digit" builds the reversed number.

Conclusion

Successfully implemented a C program to count the digits in a number and print its reverse using while loops.
