// 26 | Write a C program to find the **missing number** from an array containing numbers from 1 to `n`.

#include <stdio.h>

int main()
{
    int n;
    printf("Enter the value of n (numbers are from 1 to n): ");
    scanf("%d", &n);

    if (n < 2)
    {
        printf("Invalid n.\n");
        return 1;
    }

    int arr[n - 1];

    printf("Enter %d integers (one number from 1 to %d is missing):\n", n - 1, n);
    for (int i = 0; i < n - 1; i++)
    {
        scanf("%d", &arr[i]);
    }

    long long expectedSum = (long long)n * (n + 1) / 2;
    long long actualSum = 0;

    for (int i = 0; i < n - 1; i++)
    {
        actualSum += arr[i];
    }

    int missing = (int)(expectedSum - actualSum);

    printf("Missing number = %d\n", missing);

    return 0;
}

// Enter the value of n (numbers are from 1 to n): 8
// Enter 7 integers (one number from 1 to 8 is missing):
// 1 2 4 5 6 7 8
// Missing number = 3