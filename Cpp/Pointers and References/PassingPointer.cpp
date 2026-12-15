#include <iostream>
#include <vector>
using namespace std;

void double_data(int *data) {*data *= 2;}

void swapPointers(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void displayNames(vector<string> *v) {for (auto ele : *v) cout << ele << " ";cout << endl;}

void displayNumbers(int *arr, int sentinel) {while (*arr != sentinel) cout << *arr++ << " "; cout << endl;}

int main() {
    // Example 1
    int data = 5;
    int *int_ptr = nullptr;

    cout << data << endl;
    double_data(&data);
    cout << data << endl;

    int_ptr = &data;
    cout << data << endl;
    double_data(int_ptr);
    cout << data << endl;

    // Example 2
    int a = 10;
    int b = 20;
    cout << a << " " << b << endl;
    swapPointers(&a,&b);
    cout << a << " " << b << endl;

    // Example 3
    vector<string> stooges {"Larry", "Moe", "Curly"};
    displayNames(&stooges);

    // Example 4
    int arr[5] = {1, 2, 3, 4, 5};
    displayNumbers(arr, 5);
    return 0;

}