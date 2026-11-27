// 7 | Write a C program to **copy one array into another array** and display both arrays.

#include <stdio.h>

int main()
{
    int n;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Invalid size.\n");
        return 1;
    }

    int original[n], copy[n];

    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &original[i]);
    }

    for (int i = 0; i < n; i++)
    {
        copy[i] = original[i];
    }

    printf("Original array:\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", original[i]);
    }
    printf("\n");

    printf("Copied array:\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", copy[i]);
    }
    printf("\n");

    return 0;
}

// Enter number of elements: 5
// Enter 5 integers:
// 10 20 30 40 50
// Original array:
// 10 20 30 40 50
// Copied array:
// 10 20 30 40 50