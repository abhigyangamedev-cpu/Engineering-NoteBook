#include <bits/stdc++.h>
using namespace std;

bool searchMatrix(vector<vector<int>>& matrix, int target) {
    int m = matrix.size();          // rows
    int n = matrix[0].size();       // columns

    int s = 0;
    int e = m * n - 1;              // last index of the "flattened" array

    while (s <= e)
    {
        int mid = s + (e - s) / 2;
        int val = matrix[mid / n][mid % n];

        if (val == target) return true;
        else if (val > target) e = mid - 1;
        else s = mid + 1;
    }
    return false;
}


int main(){

    vector<vector<int>> v = { {1,3,5,7},
                      {10,11,16,20},
                      {23,30,34,60},};
    cout << boolalpha;
    cout << searchMatrix(v,61) << endl;

    return 0;
}