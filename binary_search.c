#include <stdio.h>

void binarySearch(int A[], int n, int key)
{
    int low = 0, high = n - 1, mid; 

    while (low <= high)
    {
        mid = (low + high) / 2;

        if (A[mid] == key)
        {
            printf("Element found at position %d\n", mid + 1);
            return;
        }
        else if (A[mid] < key)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    printf("Element not found.\n");
}

void main()
{
    int n, key;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int A[n];

    printf("Enter sorted elements:\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &A[i]);
    }

    printf("Enter key to search: ");
    scanf("%d", &key);

    binarySearch(A, n, key);
}