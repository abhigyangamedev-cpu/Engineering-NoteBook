#include <iostream>
using namespace std;

int main () {
    int *int_ptr {nullptr};

    int_ptr = new int;                       // uninitialized: holds a garbage value
    cout << "Address on heap: " << int_ptr << endl;
    *int_ptr = 100;                          // give it a value before reading it
    cout << "Value: " << *int_ptr << endl;   // 100

    delete int_ptr;                          // give the memory back
    int_ptr = nullptr;                       // avoid a dangling pointer

    // Better: allocate and initialize in one step
    int *score_ptr {new int {42}};
    cout << "Score: " << *score_ptr << endl; // 42
    delete score_ptr;
    score_ptr = nullptr;

    cout << "\n------------------------------" << endl;

    size_t size {};
    cout << "How many temperatures? ";
    cin >> size;

    double *temps {new double[size] {}};     // {} sets every element to 0.0

    for (size_t i {0}; i < size; ++i)
        temps[i] = 20.5 + i;                 // pointer used like an array

    cout << "Temperatures: ";
    for (size_t i {0}; i < size; ++i)
        cout << temps[i] << " ";
    cout << endl;

    delete [] temps;                         // new[] must be matched with delete[]
    temps = nullptr;
    return 0;
}