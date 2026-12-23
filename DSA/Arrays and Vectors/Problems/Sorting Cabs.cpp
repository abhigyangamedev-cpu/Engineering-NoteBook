#include <bits/stdc++.h>
using namespace std;

bool compare(pair<int,int> a, pair<int,int> b)
{
    long long x = 1LL * a.first * a.first + 1LL * a.second * a.second; // fixed: int-truncated sqrt made unequal distances tie; compare exact squared distance
    long long y = 1LL * b.first * b.first + 1LL * b.second * b.second; // fixed: same as above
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

