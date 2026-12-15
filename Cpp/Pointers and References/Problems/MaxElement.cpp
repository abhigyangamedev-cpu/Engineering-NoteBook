#include <iostream>
using namespace std;

int find_max_element(int* arr, int size) {
    int maxElement = *arr;  // Initialize maxElement with the first element

    for (int i = 1; i < size; i++) {
        if (*(arr + i) > maxElement) {
            maxElement = *(arr + i);  // Update maxElement if a larger element is found
        }
    }

    return maxElement;
}

int main() {
    int a[] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    cout << find_max_element(a, sizeof(a)/sizeof(a[0])) << endl;
    return 0;
}