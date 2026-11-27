// 17 | Write a C program to **insert an element at a specified position** in an array.

#include <stdio.h>

int main()
{
    int n, pos, value;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n < 0)
    {
        printf("Invalid size.\n");
        return 1;
    }

    int arr[n + 1];

    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter the position to insert (1 to %d): ", n + 1);
    scanf("%d", &pos);

    if (pos < 1 || pos > n + 1)
    {
        printf("Invalid position.\n");
        return 1;
    }

    printf("Enter the element to insert: ");
    scanf("%d", &value);

    for (int i = n; i >= pos; i--)
    {
        arr[i] = arr[i - 1];
    }

    arr[pos - 1] = value;
    n++;

    printf("Array after insertion:\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}

// Enter number of elements: 5
// Enter 5 integers:
// 10 20 30 40 50
// Enter the position to insert (1 to 6): 3
// Enter the element to insert: 99
// Array after insertion:
// 10 20 99 30 40 50