#include <bits/stdc++.h>
using namespace std;

int lowerBound(vector<int> A, int Val) {
    int s = 0;
    int e = A.size() - 1;
    int ans = -1;

    while (s <= e)
    {
        int mid = s + (e-s)/2;
        if (Val >= A[mid])
        {
            ans = A[mid];
            s = mid + 1;
        }else e = mid - 1;
    }
    return ans;

}

int main()
{
    int n, val;
    cin >> n >> val;
    vector<int> arr(n);
    for (int i = 0 ; i < n; i++)
    {
        cin >> arr[i];
    }
    cout << lowerBound(arr,val) << endl;
}