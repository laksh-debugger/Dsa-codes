// 5 | Write a C program to count the **positive, negative, and zero elements** in an array.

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

    int arr[n];
    int positive = 0, negative = 0, zero = 0;

    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
        if (arr[i] > 0)
        {
            positive++;
        }
        else if (arr[i] < 0)
        {
            negative++;
        }
        else
        {
            zero++;
        }
    }

    printf("Positive elements = %d\n", positive);
    printf("Negative elements = %d\n", negative);
    printf("Zero elements = %d\n", zero);

    return 0;
}

// Enter number of elements: 7
// Enter 7 integers:
// 5 -3 0 12 -8 0 9
// Positive elements = 3
// Negative elements = 2
// Zero elements = 2