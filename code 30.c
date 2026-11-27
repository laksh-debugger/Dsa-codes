// 30 | Write a **menu-driven C program** to perform insertion, deletion, searching, sorting, and display operations on an array.

#include <stdio.h>

#define MAX 100

int arr[MAX];
int n = 0;

void display()
{
    if (n == 0)
    {
        printf("Array is empty.\n");
        return;
    }
    printf("Array elements: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void insertElement()
{
    int pos, value;

    if (n == MAX)
    {
        printf("Array is full. Cannot insert.\n");
        return;
    }

    printf("Enter position to insert (1 to %d): ", n + 1);
    scanf("%d", &pos);

    if (pos < 1 || pos > n + 1)
    {
        printf("Invalid position.\n");
        return;
    }

    printf("Enter the element to insert: ");
    scanf("%d", &value);

    for (int i = n; i >= pos; i--)
    {
        arr[i] = arr[i - 1];
    }
    arr[pos - 1] = value;
    n++;

    printf("Element inserted successfully.\n");
}

void deleteElement()
{
    int pos;

    if (n == 0)
    {
        printf("Array is empty. Nothing to delete.\n");
        return;
    }

    printf("Enter position to delete (1 to %d): ", n);
    scanf("%d", &pos);

    if (pos < 1 || pos > n)
    {
        printf("Invalid position.\n");
        return;
    }

    printf("Deleted element: %d\n", arr[pos - 1]);

    for (int i = pos - 1; i < n - 1; i++)
    {
        arr[i] = arr[i + 1];
    }
    n--;
}

void searchElement()
{
    int key, found = 0;

    if (n == 0)
    {
        printf("Array is empty.\n");
        return;
    }

    printf("Enter the element to search: ");
    scanf("%d", &key);

    for (int i = 0; i < n; i++)
    {
        if (arr[i] == key)
        {
            printf("Element %d found at position %d.\n", key, i + 1);
            found = 1;
        }
    }

    if (!found)
    {
        printf("Element %d not found.\n", key);
    }
}

void sortArray()
{
    if (n == 0)
    {
        printf("Array is empty.\n");
        return;
    }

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

    printf("Array sorted in ascending order.\n");
}

int main()
{
    int choice;

    do
    {
        printf("\n===== ARRAY OPERATIONS MENU =====\n");
        printf("1. Insert an element\n");
        printf("2. Delete an element\n");
        printf("3. Search an element\n");
        printf("4. Sort the array\n");
        printf("5. Display the array\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input. Exiting.\n");
            break;
        }

        switch (choice)
        {
        case 1:
            insertElement();
            break;
        case 2:
            deleteElement();
            break;
        case 3:
            searchElement();
            break;
        case 4:
            sortArray();
            break;
        case 5:
            display();
            break;
        case 6:
            printf("Exiting program.\n");
            break;
        default:
            printf("Invalid choice. Try again.\n");
        }
    } while (choice != 6);

    return 0;
}

// ===== ARRAY OPERATIONS MENU =====
// 1. Insert an element
// 2. Delete an element
// 3. Search an element
// 4. Sort the array
// 5. Display the array
// 6. Exit
// Enter your choice: 1
// Enter position to insert (1 to 1): 1
// Enter the element to insert: 30
// Element inserted successfully.

// Enter your choice: 1
// Enter position to insert (1 to 2): 2
// Enter the element to insert: 10
// Element inserted successfully.

// Enter your choice: 1
// Enter position to insert (1 to 3): 3
// Enter the element to insert: 20
// Element inserted successfully.

// Enter your choice: 5
// Array elements: 30 10 20

// Enter your choice: 4
// Array sorted in ascending order.

// Enter your choice: 5
// Array elements: 10 20 30

// Enter your choice: 3
// Enter the element to search: 20
// Element 20 found at position 2.

// Enter your choice: 2
// Enter position to delete (1 to 3): 1
// Deleted element: 10

// Enter your choice: 5
// Array elements: 20 30

// Enter your choice: 6
// Exiting program.