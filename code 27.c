// 27 | Write a C program to find the **pair of elements whose sum is equal to a given number**.

#include <stdio.h>

int main()
{
    int n, target;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n < 2)
    {
        printf("At least 2 elements are required.\n");
        return 1;
    }

    int arr[n];

    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter the target sum: ");
    scanf("%d", &target);

    int found = 0;

    printf("Pairs with sum %d:\n", target);
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (arr[i] + arr[j] == target)
            {
                printf("(%d, %d)\n", arr[i], arr[j]);
                found = 1;
            }
        }
    }

    if (!found)
    {
        printf("No such pair found.\n");
    }

    return 0;
}

// Enter number of elements: 6
// Enter 6 integers:
// 2 7 4 5 11 -2
// Enter the target sum: 9
// Pairs with sum 9:
// (2, 7)
// (4, 5)
// (11, -2)