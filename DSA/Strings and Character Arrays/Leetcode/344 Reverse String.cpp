#include <bits/stdc++.h>
using namespace std;

void reverseString(vector<char>& s) {
    int start = 0;
    int end = s.size() - 1;
    while(start < end){
        char temp = s[start];
        s[start] = s[end];
        s[end] = temp;
        start++;
        end--;
    }
}

int main() {
    vector<char> s = {'a','b','c'};
    reverseString(s);
    for (char ele : s) cout << ele << " ";
}