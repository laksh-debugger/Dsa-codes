# DSA Codes: Arrays in C

A collection of 30 beginner-friendly C programs on arrays, written while learning Data Structures and Algorithms (DSA). Each program is a single file that reads input from the user and prints the result.

## Programs

| No. | File | Description |
|-----|------|-------------|
| 1 | `code 1.c` | Read `n` integers into an array and display them |
| 2 | `code 2.c` | Sum and average of array elements |
| 3 | `code 3.c` | Largest and smallest element |
| 4 | `code 4.c` | Count even and odd elements |
| 5 | `code 5.c` | Count positive, negative and zero elements |
| 6 | `code 6.c` | Reverse an array in place |
| 7 | `code 7.c` | Copy one array into another |
| 8 | `code 8.c` | Linear search |
| 9 | `code 9.c` | Binary search |
| 10 | `code 10.c` | Bubble sort (ascending) |
| 11 | `code 11.c` | Sort in descending order |
| 12 | `code 12.c` | Second largest element |
| 13 | `code 13.c` | Second smallest element |
| 14 | `code 14.c` | Frequency of each element |
| 15 | `code 15.c` | Remove duplicate elements |
| 16 | `code 16.c` | Find and display duplicate elements |
| 17 | `code 17.c` | Insert an element at a given position |
| 18 | `code 18.c` | Delete an element from a given position |
| 19 | `code 19.c` | Merge two arrays into a third array |
| 20 | `code 20.c` | Common elements between two arrays |
| 21 | `code 21.c` | Check whether two arrays are equal |
| 22 | `code 22.c` | Union and intersection of two arrays |
| 23 | `code 23.c` | Separate even and odd elements into two arrays |
| 24 | `code 24.c` | Rotate left by one position |
| 25 | `code 25.c` | Rotate right by `k` positions (reversal algorithm) |
| 26 | `code 26.c` | Find the missing number from 1 to `n` |
| 27 | `code 27.c` | Pairs whose sum equals a given number |
| 28 | `code 28.c` | Maximum and minimum difference between two elements |
| 29 | `code 29.c` | Move all negative elements before positive elements |
| 30 | `code 30.c` | Menu-driven program: insert, delete, search, sort, display |

## Concepts covered

- Traversal, input and output of arrays
- Searching: linear search and binary search
- Sorting: bubble sort
- Insertion and deletion by shifting elements
- Two-pointer technique
- In-place reversal and rotation
- Set operations on arrays: union, intersection, common elements
- Frequency counting and duplicate handling
- Modular programming with functions and a `switch` menu

## How to run

Make sure you have a C compiler such as GCC installed.

```bash
gcc "code 1.c" -o code1
./code1
```

On Windows (PowerShell or Command Prompt), run the compiled file with:

```
.\code1.exe
```

Replace `code 1.c` with the file you want to run.

## Sample

```
Enter number of elements: 5
Enter 5 integers:
10 20 30 40 50
Sum = 150
Average = 30.00
```

## Notes

- Programs use variable-length arrays (VLAs), so compile with a C99 or later standard (the default in modern GCC).
- Most programs include basic input validation, such as checking for a valid array size.
- Time complexity and edge cases are not covered in the code files, since the focus is on learning the core logic.

## Author

Written by **YOUR NAME** as part of DSA practice.

Feel free to fork this repo, try the programs, and suggest improvements.
