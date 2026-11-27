// 20 | Write a C program to find the **common elements between two arrays**.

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

    int a[n1], b[n2];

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

    int found = 0;

    printf("Common elements:\n");
    for (int i = 0; i < n1; i++)
    {
        // Skip if this value already appeared earlier in the first array
        int alreadyPrinted = 0;
        for (int k = 0; k < i; k++)
        {
            if (a[k] == a[i])
            {
                alreadyPrinted = 1;
                break;
            }
        }
        if (alreadyPrinted)
        {
            continue;
        }

        for (int j = 0; j < n2; j++)
        {
            if (a[i] == b[j])
            {
                printf("%d ", a[i]);
                found = 1;
                break;
            }
        }
    }

    if (!found)
    {
        printf("No common elements found.");
    }
    printf("\n");

    return 0;
}

// Enter number of elements in first array: 6
// Enter number of elements in second array: 5
// Enter 6 integers for first array:
// 1 2 3 4 2 5
// Enter 5 integers for second array:
// 2 5 7 8 2
// Common elements:
// 2 5