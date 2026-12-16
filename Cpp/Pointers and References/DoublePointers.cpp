#include <iostream>
using namespace std;

int main() {
    int num {10};
    int *ptr {&num};        // ptr  -> num
    int **ptr2 {&ptr};      // ptr2 -> ptr -> num

    cout << "--- ptr ---" << endl;
    cout << "&ptr   (where ptr lives):        " << &ptr << endl;
    cout << "ptr    (address of num):         " << ptr << endl;
    cout << "*ptr   (value of num):           " << *ptr << endl;

    cout << "\n--- ptr2 ---" << endl;
    cout << "&ptr2  (where ptr2 lives):       " << &ptr2 << endl;
    cout << "ptr2   (address of ptr):         " << ptr2 << endl;
    cout << "*ptr2  (value in ptr = &num):    " << *ptr2 << endl;
    cout << "**ptr2 (value of num):           " << **ptr2 << endl;

    // Change num through both arrows
    **ptr2 = 50;
    cout << "\nAfter **ptr2 = 50, num = " << num << endl;

    // Change where ptr points, through ptr2
    int other {99};
    *ptr2 = &other;
    cout << "After *ptr2 = &other, *ptr = " << *ptr << endl;

    return 0;
}