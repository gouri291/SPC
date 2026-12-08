Addition of Two Distances Using Structures in C

Aim

To write a C program to add two distances given in feet and inches using the concept of structures.

Concepts Used

- Structures in C
- Structure declaration
- Structure variables
- Structure members
- Dot (".") operator
- If statement
- Arithmetic operators
- User input using scanf()
- Output using printf()

Program Explanation

1. Structure Declaration

- "struct Distance" defines a structure named Distance.
- It contains two members:
  - "feet" – stores distance in feet.
  - "inch" – stores distance in inches.

2. Structure Variables

- "d1" stores the first distance.
- "d2" stores the second distance.
- "sum" stores the addition result.

3. Taking User Input

- The program accepts feet and inches for both distances using scanf().

4. Adding Two Distances

- Feet and inches are added separately.
- The total inches are checked to determine whether conversion into feet is required.

5. Conversion of Inches into Feet

- 1 foot = 12 inches.
- The division ("/") operator calculates additional feet.
- The modulus ("%") operator calculates the remaining inches.

Sample Output

Enter first distance:
Feet: 5
Inches: 8

Enter second distance:
Feet: 3
Inches: 9

Total Distance:
10 feet and 5 inches

Important Formula

1 foot = 12 inches

- Extra feet = Total inches / 12
- Remaining inches = Total inches % 12

Conclusion

The program successfully demonstrates the use of structures in C to add two distances measured in feet and inches. It also performs the necessary conversion of inches into feet using arithmetic operators.
