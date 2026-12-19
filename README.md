# First-Year---C---programming
# MY first Repository

# Multiplication of Two Numbers in C

## 1. Project Title
**C Program to Multiply Two Numbers**

## 2. Description
This is a simple C programming project that demonstrates how to multiply two integer numbers entered by the user.

The program takes two numbers as input, calculates their product using the multiplication (`*`) operator, and displays the result on the screen.

This project is created for beginners to understand basic C programming concepts such as variables, input/output functions, arithmetic operators, and expressions.

## 3. Objective
- To understand the basic structure of a C program.
- To learn how to declare and use variables.
- To accept input from the user using `scanf()`.
- To display output using `printf()`.
- To perform multiplication using an arithmetic operator.

## 4. Software Requirements
- Programming Language: C
- Compiler: GCC
- Code Editor: Visual Studio Code / Code::Blocks
- Operating System: Windows / Linux

## 5. Source Code

```c
#include <stdio.h>

int main()
{
    int a, b, multiply;

    printf("Enter two numbers");
    scanf("%d %d", &a, &b);

    multiply = a * b;

    printf("multiply = %d\n", multiply);

    return 0;
}
```

## 6. Algorithm
1. Start the program.
2. Declare three integer variables: `a`, `b`, and `multiply`.
3. Ask the user to enter two numbers.
4. Read the two numbers using `scanf()`.
5. Multiply both numbers and store the result in `multiply`.
6. Display the multiplication result using `printf()`.
7. Stop the program.

## 7. Sample Input and Output

**Input:**
```text
Enter two numbers
5 10
```

**Output:**
```text
multiply = 50
```

## 8. Concepts Used
- `#include <stdio.h>` – Includes the standard input/output library.
- `int main()` – The main function where program execution begins.
- `int` – Declares integer variables.
- `printf()` – Displays messages and results.
- `scanf()` – Accepts input from the user.
- `*` – Multiplication operator.
- `return 0` – Indicates successful program execution.

## 9. How to Run the Program
1. Download or clone this repository.
2. Open the source code in a C compiler or code editor.
3. Compile the program using GCC.
4. Run the executable file.
5. Enter two integer numbers.
6. View the multiplication result.

**GCC Commands:**

```bash
gcc main.c -o multiplication
```

```bash
./multiplication
```

For Windows, run:

```bash
multiplication.exe
```

## 10. Applications
- Basic mathematical calculations.
- Understanding arithmetic operations.
- Learning fundamental C programming concepts.
- Practising user input and output operations.

## 11. Conclusion
This project successfully demonstrates multiplication of two numbers using the C programming language. It helps beginners understand variables, user input, output functions, and arithmetic operators.

## 12. Author
**Created as a Beginner C Programming Practical Project.**
