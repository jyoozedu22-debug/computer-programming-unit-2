
#include <stdio.h>
int main() {
int arr[] = {10, 20, 30, 40};
int *ptr = arr;
printf("Value at ptr: %d\n", *ptr);
ptr += 2; // Move to the third element
printf("Value after adding 2: %d\n", *ptr);
return 0;
}