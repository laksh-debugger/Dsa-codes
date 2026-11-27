// 19 | Write a C program to **merge two arrays** into a third array.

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

    int a[n1], b[n2], merged[n1 + n2];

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

    int k = 0;
    for (int i = 0; i < n1; i++)
    {
        merged[k++] = a[i];
    }
    for (int i = 0; i < n2; i++)
    {
        merged[k++] = b[i];
    }

    printf("Merged array:\n");
    for (int i = 0; i < k; i++)
    {
        printf("%d ", merged[i]);
    }
    printf("\n");

    return 0;
}

// Enter number of elements in first array: 3
// Enter number of elements in second array: 4
// Enter 3 integers for first array:
// 1 2 3
// Enter 4 integers for second array:
// 10 20 30 40
// Merged array:
// 1 2 3 10 20 30 40