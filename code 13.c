//  13 | Write a C program to find the **second smallest element** in an array.


#include <stdio.h>
#include <limits.h>

int main() {
    int n;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n < 2) {
        printf("At least 2 elements are required.\n");
        return 1;
    }

    int arr[n];

    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int smallest = INT_MAX, second = INT_MAX;

    for (int i = 0; i < n; i++) {
        if (arr[i] < smallest) {
            second = smallest;
            smallest = arr[i];
        } else if (arr[i] < second && arr[i] != smallest) {
            second = arr[i];
        }
    }

    if (second == INT_MAX) {
        printf("No second smallest element (all elements are equal).\n");
    } else {
        printf("Smallest element = %d\n", smallest);
        printf("Second smallest element = %d\n", second);
    }

    return 0;
}


// Enter number of elements: 6
// Enter 6 integers:
// 12 3 45 3 7 9
// Smallest element = 3
// Second smallest element = 7