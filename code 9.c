//  9 | Write a C program to search for an element using **Binary Search**.

#include <stdio.h>

int main()
{
    int n, key;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Invalid size.\n");
        return 1;
    }

    int arr[n];

    printf("Enter %d integers in ascending order:\n", n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter the element to search: ");
    scanf("%d", &key);

    int low = 0, high = n - 1, found = 0;

    while (low <= high)
    {
        int mid = low + (high - low) / 2;

        if (arr[mid] == key)
        {
            printf("Element %d found at index %d (position %d).\n", key, mid, mid + 1);
            found = 1;
            break;
        }
        else if (arr[mid] < key)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    if (!found)
    {
        printf("Element %d not found in the array.\n", key);
    }

    return 0;
}

// Enter number of elements: 6
// Enter 6 integers in ascending order:
// 5 12 18 27 40 56
// Enter the element to search: 27
// Element 27 found at index 3 (position 4).