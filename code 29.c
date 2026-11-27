// 29 | Write a C program to rearrange an array so that **all negative elements appear before positive elements**.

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

    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    int left = 0, right = n - 1;

    while (left < right)
    {
        if (arr[left] < 0)
        {
            left++;
        }
        else if (arr[right] >= 0)
        {
            right--;
        }
        else
        {
            int temp = arr[left];
            arr[left] = arr[right];
            arr[right] = temp;
            left++;
            right--;
        }
    }

    printf("Array after rearranging:\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}

// Enter number of elements: 8
// Enter 8 integers:
// 4 -2 7 -5 0 -1 9 -8
// Array after rearranging:
// -8 -2 -1 -5 0 7 9 4