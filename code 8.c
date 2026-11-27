//  8 | Write a C program to search for an element in an array using **Linear Search**.

#include <stdio.h>

int main()
{
    int n, key, found = 0;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Invalid size.\n");
        return 1;
    }

    int arr[n];

    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter the element to search: ");
    scanf("%d", &key);

    for (int i = 0; i < n; i++)
    {
        if (arr[i] == key)
        {
            printf("Element %d found at index %d (position %d).\n", key, i, i + 1);
            found = 1;
            break;
        }
    }

    if (!found)
    {
        printf("Element %d not found in the array.\n", key);
    }

    return 0;
}

// Enter number of elements: 5
// Enter 5 integers:
// 10 25 30 45 50
// Enter the element to search: 30
// Element 30 found at index 2 (position 3).