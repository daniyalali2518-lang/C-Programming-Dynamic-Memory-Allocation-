# C-Programming-Dynamic-Memory-Allocation-
FAST University -Programming Fundamentals: C – Pointers and Memory  

# Dynamic Memory Concepts

This lab focuses on pointers and dynamic memory allocation in C programming. It demonstrates how memory is allocated and managed during program execution. The tasks explore pointer arithmetic, memory allocation using malloc(), and resizing memory through realloc(). It also covers two-dimensional dynamic arrays and memory deallocation using free(). These practical exercises develop a better understanding of memory management and pointer operations.

Task 1: Pointer Arithmetic and Arrays
Code Type: Pointers, Arrays, and Pointer Arithmetic

1.Creates character, integer, and long long integer arrays with user-defined sizes. Random values are assigned to each array using the rand() function.

2.Displays the memory addresses and corresponding values of array elements using pointer arithmetic and dereferencing.

3.Demonstrates how pointer arithmetic moves differently according to the size of each data type.

Task 2: Dynamic Array Sum
Code Type: Pointers and Dynamic Memory Allocation (malloc())

1.Allocates memory dynamically for an integer array using malloc().

2.Takes three integer inputs and uses pointer operations to calculate their sum.

3.Displays the calculated sum of the array elements.

Task 3: Dynamic Array Resizing
Code Type: Pointers, malloc(), realloc(), and Conditional Statements

1.Takes the initial array size and elements from the user and allocates memory dynamically.

2.Uses realloc() to resize the allocated memory according to the new array size.

3.Identifies the second-lowest number by comparing array elements and displays the result.

4.Releases the allocated memory using free().

Task 4: Dynamic Two-Dimensional Array
Code Type: Double Pointers and Dynamic Memory Allocation

1.Takes the number of rows and columns from the user and dynamically allocates memory for a two-dimensional array.

2.Accepts array elements using pointer arithmetic and nested loops.

3.Calculates and displays the sum of each row and each column separately.

4.Releases the allocated memory for individual rows and the main pointer using free().

Task 5: Array Intersection
Code Type: Pointers, User-Defined Functions, and Dynamic Memory Allocation

1.Accepts two arrays and their respective sizes from the user.

2.Uses a user-defined function named findinter() to identify common elements between both arrays.

3.Prevents duplicate elements from appearing in the intersection result.

4.Dynamically allocates memory for the resulting array and displays the common elements.

5.Releases the allocated memory after displaying the result.

# How to Compile and Run

1.Follow these steps to compile and execute the practical programs:

2.Download the ZIP file using the link below.

3.Extract the ZIP file into a folder.

4.Open the extracted folder in VS Code or Code::Blocks.

5.Select the required .c file.

6.Compile the program using GCC.

7.Run the executable to view the output.

Compilation Commands

For Linux:
gcc task1.c -o program
./program

For Windows:
gcc task1.c -o program.exe

# Author
Daniyal Ali
