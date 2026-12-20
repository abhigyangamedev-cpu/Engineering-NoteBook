#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> buildPrefix(const vector<vector<int>>& v)
{
    int m = v.size();
    int n = v[0].size();
    vector<vector<int>> prefix(m + 1, vector<int>(n + 1, 0));

    for (int i = 1; i <= m; i++)
        for (int j = 1; j <= n; j++)
            prefix[i][j] = v[i-1][j-1] + prefix[i-1][j] + prefix[i][j-1] - prefix[i-1][j-1];

    return prefix;
}

int sum(vector<vector<int>> v, int sr, int sc, int er, int ec)
{
    vector<vector<int>> prefix = buildPrefix(v);
    return prefix[er+1][ec+1] - prefix[sr][ec+1] - prefix[er+1][sc] + prefix[sr][sc];
}

int query(const vector<vector<int>>& prefix, int sr, int sc, int er, int ec)
{
    return prefix[er+1][ec+1] - prefix[sr][ec+1] - prefix[er+1][sc] + prefix[sr][sc];
}

int main()
{
    int m, n;
    cin >> m >> n;

    vector<vector<int>> mat(m, vector<int>(n));
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
            cin >> mat[i][j];

    vector<vector<int>> prefix = buildPrefix(mat);     // built once

    int q;
    cin >> q;
    while (q--)
    {
        int sr, sc, er, ec;
        cin >> sr >> sc >> er >> ec;
        cout << query(prefix, sr, sc, er, ec) << endl;     // O(1) per query
    }
    return 0;
}
