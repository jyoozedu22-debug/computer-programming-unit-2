#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 100 
int insertSorted(int arr[], int n, int element) {
    if (n >= MAX_SIZE) {
        printf("Error: Array is full. Cannot insert new element.\n");
        return n; // No insertion
    }

    int i = n - 1;

        while (i >= 0 && arr[i] > element) {
        arr[i + 1] = arr[i];
        i--;
    }

        arr[i + 1] = element;

    return n + 1; // New size of the array
}

int main() {
    int arr[MAX_SIZE];
    int n, element;

        printf("Enter number of elements in sorted array (max %d): ", MAX_SIZE);
    if (scanf("%d", &n) != 1 || n < 0 || n > MAX_SIZE) {
        printf("Invalid size.\n");
        return 1;
    }

   
    printf("Enter %d sorted integers: ", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
               if (i > 0 && arr[i] < arr[i - 1]) {
            printf("Error: Array is not sorted.\n");
            return 1;
        }
    }

        printf("Enter element to insert: ");
    if (scanf("%d", &element) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    n = insertSorted(arr, n, element);

 
    printf("Array after insertion: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}


