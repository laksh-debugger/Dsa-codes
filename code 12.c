//  12 | Write a C program to find the **second largest element** in an array.

#include <stdio.h>
#include <limits.h>

int main()
{
    int n;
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

    int largest = INT_MIN, second = INT_MIN;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] > largest)
        {
            second = largest;
            largest = arr[i];
        }
        else if (arr[i] > second && arr[i] != largest)
        {
            second = arr[i];
        }
    }

    if (second == INT_MIN)
    {
        printf("No second largest element (all elements are equal).\n");
    }
    else
    {
        printf("Largest element = %d\n", largest);
        printf("Second largest element = %d\n", second);
    }

    return 0;
}

// Enter number of elements: 6
// Enter 6 integers:
// 12 35 1 10 34 35
// Largest element = 35
// Second largest element = 34