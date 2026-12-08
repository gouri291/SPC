Addition of Two Complex Numbers Using Structures in C

Aim

To write a C program to add two complex numbers using the concept of structures.

Concepts Used

- Structures in C
- User-defined data types
- Structure declaration
- Structure variables
- Structure members
- Dot (".") operator
- Arithmetic operators
- Float data type
- User input using scanf()
- Output using printf()

Program Explanation

1. Structure Declaration

- "struct Complex" defines a structure named Complex.
- It contains two members:
  - "real" – stores the real part of a complex number.
  - "imaginary" – stores the imaginary part.

2. Structure Variables

- "c1" stores the first complex number.
- "c2" stores the second complex number.
- "sum" stores the result of addition.

3. Taking User Input

- The program accepts the real and imaginary parts of both complex numbers using scanf().

4. Addition of Complex Numbers

- The real parts of both numbers are added separately.
- The imaginary parts of both numbers are added separately.

5. Displaying the Result

- The printf() function displays the resulting complex number in the form of a + bi.

Mathematical Formula

(a + bi) + (c + di) = (a + c) + (b + d)i

Sample Output

Enter first complex number:
Enter real part: 3
Enter imaginary part: 4

Enter second complex number:
Enter real part: 5
Enter imaginary part: 6

Sum of complex numbers = 8.00 + 10.00i

Conclusion

The program successfully demonstrates the use of structures in C to add two complex numbers by separately adding their real and imaginary parts.
