// 21 | Write a C program to check whether two arrays are **equal or not**.

#include <stdio.h>

int main()
{
    int n1, n2;

    printf("Enter number of elements in first array: ");
    scanf("%d", &n1);
    printf("Enter number of elements in second array: ");
    scanf("%d", &n2);

    if (n1 <= 0 || n2 <= 0)
    {
        printf("Invalid size.\n");
        return 1;
    }

    int a[n1], b[n2];

    printf("Enter %d integers for first array:\n", n1);
    for (int i = 0; i < n1; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter %d integers for second array:\n", n2);
    for (int i = 0; i < n2; i++)
    {
        scanf("%d", &b[i]);
    }

    int equal = 1;

    if (n1 != n2)
    {
        equal = 0;
    }
    else
    {
        for (int i = 0; i < n1; i++)
        {
            if (a[i] != b[i])
            {
                equal = 0;
                break;
            }
        }
    }

    if (equal)
    {
        printf("The arrays are equal.\n");
    }
    else
    {
        printf("The arrays are not equal.\n");
    }

    return 0;
}

// Sample run 1:
// Enter number of elements in first array: 4
// Enter number of elements in second array: 4
// Enter 4 integers for first array:
// 1 2 3 4
// Enter 4 integers for second array:
// 1 2 3 4
// The arrays are equal.

// Sample run 2:
// Enter number of elements in first array: 4
// Enter number of elements in second array: 4
// Enter 4 integers for first array:
// 1 2 3 4
// Enter 4 integers for second array:
// 1 2 4 3
// The arrays are not equal.