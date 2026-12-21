#include <bits/stdc++.h>
using namespace std;

void reverseArray(vector<int>& arr) {
    int s = 0;
    int e = arr.size() - 1;
    while (s < e) {
        int temp = arr[s];
        arr[s] = arr[e];
        arr[e] = temp;
        s++;
        e--;
    }
}

int main() {
    vector<int> v = {1, 2, 3, 4, 5, 6};
    reverseArray(v);
    for (const int ele : v) cout << ele << " ";
    cout << endl;
}