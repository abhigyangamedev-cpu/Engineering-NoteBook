#include <bits/stdc++.h>
using namespace std;

vector<int> WavePrint(int m, int n, vector<vector<int>> arr)
{
    vector<int> result;

    for (int j = n - 1; j >= 0; j--)
    {
        if ((n - 1 - j) % 2 == 0)for (int i = 0; i < m; i++)
            result.push_back(arr[i][j]);
        else for (int i = m - 1; i >= 0; i--) result.push_back(arr[i][j]);
    }
    return result;
}

int main()
{
    int m, n;
    cin >> m >> n;

    vector<vector<int>> arr(m, vector<int>(n));
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
            cin >> arr[i][j];

    vector<int> ans = WavePrint(m, n, arr);

    for (int x : ans) cout << x << " ";
    cout << endl;

    return 0;
}
