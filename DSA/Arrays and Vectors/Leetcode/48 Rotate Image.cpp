#include <bits/stdc++.h>
using namespace std;

void swapCell(int &a, int &b){
    int temp = a;
    a = b;
    b = temp;
}

void reverseRow(vector<int>& arr){
    int s = 0;
    int e = arr.size() - 1;
    while(s <= e){
        int temp = arr[s];
        arr[s] = arr[e];
        arr[e] = temp;
        s++;
        e--;
    }
}

void rotate(vector<vector<int>>& matrix) {
    for(int i = 0; i < matrix.size(); i++){
        for(int j = i + 1; j < matrix.size(); j++){
            swap(matrix[i][j], matrix[j][i]);
        }
    }

    for(int i = 0; i < matrix.size(); i++){
        reverseRow(matrix[i]);
    }
}

int main()
{
    vector<vector<int>> matrix = {{1,2,3},{4,5,6},{7,8,9}};
    rotate(matrix);
    for (int i = 0; i < matrix.size(); i++)
    {
        for (int j = 0; j < matrix[i].size(); j++)
        {
            cout << matrix[i][j] << " ";
        }
        cout << endl;               
    }
}