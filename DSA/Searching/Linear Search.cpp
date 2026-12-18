#include <bits/stdc++.h>
using namespace std;

int linearSearch(vector<int>& v, int target)
{
    for (int i = 0; i < v.size(); i++)
    {
        if (v[i] == target) return i;
    }
    return -1;
}

int main()
{
    vector<int> v = {-8,-1,1,2,3,4,5,6,8};
    int index = linearSearch(v,3);

    if (index != -1) cout << index << endl;
    else cout << -1 << endl;
}
