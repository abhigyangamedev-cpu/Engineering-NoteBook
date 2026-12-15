#include <iostream>
#include <vector>
using namespace std;

int main() {

    // Address
    int num = 10;
    cout << "Value of num :- " << num << endl;
    cout << "Size of num :- " << sizeof(num) << endl;
    cout << "Address of num :- " << &num << endl;

    // Pointer
    int *p;
    cout << "Value of p :- " << p << endl; // Garbage value
    cout << "Size of p :- " << sizeof(p) << endl;
    cout << "Address of p :- " << &p << endl;

    p = nullptr;
    cout << "Value of p :- " << p << endl;

    // Size of Pointers
    int *a = nullptr;
    double *b = nullptr;
    unsigned long long *c = nullptr;
    vector<string> *d = nullptr;
    string *e = nullptr;

    cout << "Size of a :- " << sizeof(a) << endl;
    cout << "Size of b :- " << sizeof(b) << endl;
    cout << "Size of c :- " << sizeof(c) << endl;
    cout << "Size of d :- " << sizeof(d) << endl;
    cout << "Size of e :- " << sizeof(e) << endl;

    // Type Safety in pointer
    int score = 10;
    double temp = 100.5;

    int *score_ptr = &score;
    cout << "Value of score_ptr :- " << score_ptr << endl;
    cout << "Size of score_ptr :- " << sizeof(score_ptr) << endl;
    cout << "Address of score_ptr :- " << &score_ptr << endl;

    // score_ptr = &temp <- Compiler Error
    return 0;

}