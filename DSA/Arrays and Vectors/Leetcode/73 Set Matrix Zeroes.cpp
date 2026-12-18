#include <bits/stdc++.h>
using namespace std;

void setZeroes(vector<vector<int>>& matrix) {
    int m = matrix.size();
    int n = matrix[0].size();
    vector<pair<int,int>> zeros;

    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
            if (matrix[i][j] == 0) zeros.push_back({i, j});

    for (auto &zero : zeros) {
        int row = zero.first;
        int col = zero.second;
        for (int j = 0; j < n; j++) matrix[row][j] = 0;
        for (int i = 0; i < m; i++) matrix[i][col] = 0;
    }
}

int main()
{
    vector<vector<int>> matrix = { {5, 4, 3, 9}, {2, 0, 7, 6}, {1, 3, 4, 0}, {9, 8, 3, 4} };
    setZeroes(matrix);
    for (int i = 0; i < matrix.size(); i++)
    {
        for (int j = 0; j < matrix[i].size(); j++)
        {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
}