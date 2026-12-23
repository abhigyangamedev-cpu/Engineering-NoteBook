#include <bits/stdc++.h>
using namespace std;

bool compare(pair<int,int> a, pair<int,int> b)
{
    int x = sqrt(pow(a.first, 2) + pow(a.second, 2));
    int y = sqrt(pow(b.first, 2) + pow(b.second,2));
    return x < y;
}

vector<pair<int,int>> sortCabs(vector<pair<int,int>> v){
    sort(v.begin(),v.end(),compare);
    return v;
}

int main()
{
    vector<pair<int,int>> pairs = { {2,3}, {1,2}, {3,4}, {2,4}, {1,4} };
    vector<pair<int,int>> ans = sortCabs(pairs);
    for (auto &p : ans) cout << "(" << p.first << "," << p.second << ")" << endl;
}

