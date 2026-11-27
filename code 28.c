// 28 | Write a C program to find the **maximum and minimum difference between two elements** of an array.

#include <stdio.h>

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

    // Sort the array in ascending order (bubble sort)
    for (int i = 0; i < n - 1; i++)
    {
        int swapped = 0;
        for (int j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = 1;
            }
        }
        if (!swapped)
        {
            break;
        }
    }

    // Maximum difference: largest - smallest
    long long maxDiff = (long long)arr[n - 1] - arr[0];

    // Minimum difference: smallest gap between adjacent sorted elements
    long long minDiff = (long long)arr[1] - arr[0];
    for (int i = 2; i < n; i++)
    {
        long long diff = (long long)arr[i] - arr[i - 1];
        if (diff < minDiff)
        {
            minDiff = diff;
        }
    }

    printf("Maximum difference = %lld\n", maxDiff);
    printf("Minimum difference = %lld\n", minDiff);

    return 0;
}

// Enter number of elements: 5
// Enter 5 integers:
// 12 3 45 8 20
// Maximum difference = 42
// Minimum difference = 4