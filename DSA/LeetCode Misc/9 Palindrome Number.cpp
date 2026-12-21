#include <bits/stdc++.h>
using namespace std;

bool isPalindrome(int x) {
    if (x < 0 || (x % 10 == 0 && x != 0)) return false;   // negatives and numbers ending in 0
    int reversedHalf = 0;
    while (x > reversedHalf) {
        reversedHalf = reversedHalf * 10 + x % 10;
        x /= 10;
    }
    return x == reversedHalf || x == reversedHalf / 10;   // even or odd digit count
}


int main() {
    cout << boolalpha;
    cout << isPalindrome(121) << endl;  // true
    cout << isPalindrome(-121) << endl; // false
}