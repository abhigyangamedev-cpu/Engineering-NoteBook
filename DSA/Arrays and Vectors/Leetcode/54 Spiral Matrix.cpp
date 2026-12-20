#include <bits/stdc++.h>
using namespace std;

vector<int> spiralOrder(vector<vector<int>> matrix)
{
    vector<int> res;
    if (matrix.empty()) return res;

    int startRow = 0;
    int endRow = matrix.size() - 1;
    int startCol = 0;
    int endCol = matrix[0].size() - 1;

    while (startRow <= endRow && startCol <= endCol)
    {
        for (int col = startCol; col <= endCol; col++)
            res.push_back(matrix[startRow][col]);
        startRow++;

        for (int row = startRow; row <= endRow; row++)
            res.push_back(matrix[row][endCol]);
        endCol--;

        if (startRow <= endRow)
        {
            for (int col = endCol; col >= startCol; col--)
                res.push_back(matrix[endRow][col]);
            endRow--;
        }

        if (startCol <= endCol)
        {
            for (int row = endRow; row >= startRow; row--)
                res.push_back(matrix[row][startCol]);
            startCol++;
        }
    }
    return res;
}

int main()
{
    vector<vector<int>> matrix = {{1,2,3},{4,5,6},{7,8,9}};
    vector<int> ans = spiralOrder(matrix);

    for (int x : ans) cout << x << " ";
    cout << endl;
}

