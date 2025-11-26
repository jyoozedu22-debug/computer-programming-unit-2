include <stdio.h>
#include <stdlib.h>


void printArray(const int arr[], int size) {
    if (size <= 0) {
        printf("Array is empty.\n");
        return;
    }

    printf("Array elements: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int n;


    printf("Enter number of elements in the array: ");
    if (scanf("%d", &n) != 1 || n < 0) {
        printf("Invalid input. Please enter a non-negative integer.\n");
        return 1;
    }


    if (n == 0) {
        printf("No elements to store.\n");
        return 0;
    }

    int arr[n]; // Variable Length Array (C99 feature)

        printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            printf("Invalid input. Please enter integers only.\n");
            return 1;
        }
    }

        printArray(arr, n);

    return 0;
}
