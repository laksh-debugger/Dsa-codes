// 22 | Write a C program to find the **union and intersection of two arrays**.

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
    int uni[n1 + n2], inter[n1];
    int uCount = 0, iCount = 0;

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

    // Union: add every distinct element from both arrays
    for (int i = 0; i < n1; i++)
    {
        int exists = 0;
        for (int k = 0; k < uCount; k++)
        {
            if (uni[k] == a[i])
            {
                exists = 1;
                break;
            }
        }
        if (!exists)
        {
            uni[uCount++] = a[i];
        }
    }
    for (int i = 0; i < n2; i++)
    {
        int exists = 0;
        for (int k = 0; k < uCount; k++)
        {
            if (uni[k] == b[i])
            {
                exists = 1;
                break;
            }
        }
        if (!exists)
        {
            uni[uCount++] = b[i];
        }
    }

    // Intersection: distinct elements of a that also appear in b
    for (int i = 0; i < n1; i++)
    {
        int inB = 0;
        for (int j = 0; j < n2; j++)
        {
            if (a[i] == b[j])
            {
                inB = 1;
                break;
            }
        }
        if (!inB)
        {
            continue;
        }

        int exists = 0;
        for (int k = 0; k < iCount; k++)
        {
            if (inter[k] == a[i])
            {
                exists = 1;
                break;
            }
        }
        if (!exists)
        {
            inter[iCount++] = a[i];
        }
    }

    printf("Union: ");
    for (int i = 0; i < uCount; i++)
    {
        printf("%d ", uni[i]);
    }
    printf("\n");

    printf("Intersection: ");
    if (iCount == 0)
    {
        printf("(none)");
    }
    else
    {
        for (int i = 0; i < iCount; i++)
        {
            printf("%d ", inter[i]);
        }
    }
    printf("\n");

    return 0;
}

// Enter number of elements in first array: 5
// Enter number of elements in second array: 5
// Enter 5 integers for first array:
// 1 2 3 4 4
// Enter 5 integers for second array:
// 3 4 5 6 3
// Union: 1 2 3 4 5 6
// Intersection: 3 4