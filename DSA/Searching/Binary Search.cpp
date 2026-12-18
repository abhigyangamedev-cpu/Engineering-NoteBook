#include <bits/stdc++.h>
using namespace std;

int binarySearch(vector<int>& v, int target)
{
    int s = 0;
    int e = v.size() - 1;

    while (s <= e)
    {
        int mid = s + (e-s)/2;
        if (v[mid] == target) return mid;
        else if (v[mid] > target) e = mid - 1;
        else s = mid + 1;
    }

    return -1;
}
int main()
{
    vector<int> v = {-8,-1,1,2,3,4,5,6,8};
    int index = binarySearch(v,3);

    if (index != -1) cout << index << endl;
    else cout << -1 << endl;
}

