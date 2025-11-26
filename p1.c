#include <stdio.h>

int main() {
    int arr[] = {10, 20, 30, 40, 50, 60};

    size_t totalElements = sizeof(arr) / sizeof(arr[0]);

    printf("The array has %zu elements.\n", totalElements);

    return 0;
}
