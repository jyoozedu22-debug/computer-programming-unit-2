#include <stdio.h>
#include <stdlib.h>


int binarySearch(int arr[], int size, int target) {
    int left = 0, right = size - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2; 

        if (arr[mid] == target) {
            return mid; // Element found, return index
        }
        else if (arr[mid] < target) {
            left = mid + 1;         }
        else {
            right = mid - 1;
        }
    }
    return -1; 
}

int main() {
    int n, target;


    printf("Enter number of elements in the sorted array: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid size. Please enter a positive integer.\n");
        return 1;
    }

    int arr[n];


    printf("Enter %d sorted integers: ", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            printf("Invalid input. Please enter integers only.\n");
            return 1;
        }
        if (i > 0 && arr[i] < arr[i - 1]) {
            printf("Error: Array must be sorted in ascending order.\n");
            return 1;
        }
    }

    
    printf("Enter the element to search: ");
    if (scanf("%d", &target) != 1) {
        printf("Invalid input. Please enter an integer.\n");
        return 1;
    }

       int result = binarySearch(arr, n, target);

      if (result != -1) {
        printf("Element %d found at position %d (0-based index).\n", target, result);
    } else {
        printf("Element %d not found in the array.\n", target);
    }

    return 0;
}
