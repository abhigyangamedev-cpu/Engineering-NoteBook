#include <bits/stdc++.h>
using namespace std;

int mangoTrees(const vector<vector<int>>& grid)
{
    int n = grid.size();

    vector<vector<int>> prefix(n + 1, vector<int>(n + 1, 0));
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
            prefix[i][j] = grid[i-1][j-1] + prefix[i-1][j] + prefix[i][j-1] - prefix[i-1][j-1];

    int best = 0;
    for (int r = 1; r < n; r++)            // horizontal line after row r-1
    {
        for (int c = 1; c < n; c++)        // vertical line after column c-1
        {
            int topLeft     = prefix[r][c];
            int topRight    = prefix[r][n]     - prefix[r][c];
            int bottomLeft  = prefix[n][c]     - prefix[r][c];
            int bottomRight = prefix[n][n] - prefix[r][n] - prefix[n][c] + prefix[r][c];

            int rahul = min({topLeft, topRight, bottomLeft, bottomRight});
            best = max(best, rahul);
        }
    }
    return best;
}

int main()
{
    int n;
    cin >> n;

    vector<vector<int>> grid(n, vector<int>(n, 0));
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            char ch;
            cin >> ch;
            grid[i][j] = (ch == '#') ? 1 : 0;
        }
    }

    cout << mangoTrees(grid) << endl;
    return 0;
}