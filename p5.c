#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

// Function to perform linear search
int linearSearch(int arr[], int size, int key) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == key) {
            return i;         }
    }
    return -1;
}

int main() {
    int n, key;
    printf("Enter number of elements in the array: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid input. Array size must be a positive integer.\n");
        return 1;
    }

 
    printf("Enter %d integers:   int arr[n];


    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            printf("Invalid input. Please enter integers only.\n");
            return 1;
        }
    }


    printf("Enter the element to search: ");
    if (scanf("%d", &key) != 1) {
        printf("Invalid input. Please enter an integer.\n");
        return 1;
    }


    int result = linearSearch(arr, n, key);

        if (result != -1) {
        printf("Element %d found at position %d (index %d).\n", key, result + 1, result);
    } else {
        printf("Element %d not found in the array.\n", key);
    }

    return 0;
}
