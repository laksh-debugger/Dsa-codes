// 16 | Write a C program to find and display all the **duplicate elements** in an array.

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
    int visited[n];

    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
        visited[i] = 0;
    }

    int found = 0;

    printf("Duplicate elements:\n");
    for (int i = 0; i < n; i++)
    {
        if (visited[i] == 1)
        {
            continue;
        }

        int count = 1;
        for (int j = i + 1; j < n; j++)
        {
            if (arr[j] == arr[i])
            {
                count++;
                visited[j] = 1;
            }
        }

        if (count > 1)
        {
            printf("%d (appears %d times)\n", arr[i], count);
            found = 1;
        }
    }

    if (!found)
    {
        printf("No duplicate elements found.\n");
    }

    return 0;
}

// Enter number of elements: 8
// Enter 8 integers:
// 2 5 2 8 5 2 9 8
// Duplicate elements:
// 2 (appears 3 times)
// 5 (appears 2 times)
// 8 (appears 2 times)