#include <iostream>
using namespace std;

int* func(int (&array)[5]) {
return array + 2; 
}

int main() {
int arr[5] = {10, 20, 30, 40, 50};
int* ptr = func(arr);
cout << "Value at returned pointer: " << *ptr << endl; // Output: 30
return 0;
}