//  23 | Write a C program to separate the **even and odd elements** of an array into two different arrays.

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

    int arr[n], even[n], odd[n];
    int evenCount = 0, oddCount = 0;

    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);

        if (arr[i] % 2 == 0)
        {
            even[evenCount++] = arr[i];
        }
        else
        {
            odd[oddCount++] = arr[i];
        }
    }

    printf("Even elements: ");
    if (evenCount == 0)
    {
        printf("(none)");
    }
    else
    {
        for (int i = 0; i < evenCount; i++)
        {
            printf("%d ", even[i]);
        }
    }
    printf("\n");

    printf("Odd elements: ");
    if (oddCount == 0)
    {
        printf("(none)");
    }
    else
    {
        for (int i = 0; i < oddCount; i++)
        {
            printf("%d ", odd[i]);
        }
    }
    printf("\n");

    return 0;
}

// Enter number of elements: 8
// Enter 8 integers:
// 12 7 4 9 20 15 6 3
// Even elements: 12 4 20 6
// Odd elements: 7 9 15 3