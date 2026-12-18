#include <bits/stdc++.h>
using namespace std;

int maxSumSubarray(vector<int>& A) {
    int currSum = 0;
    int largestSum = 0;

    for (int i = 0; i < A.size(); i++)
    {
        currSum += A[i];
        largestSum = max(largestSum, currSum);
        if (currSum < 0) currSum = 0;
    }
    return largestSum;
}

int main()
{
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0 ; i < n; i++)
    {
        cin >> arr[i];
    }
    cout << maxSumSubarray(arr) << endl;
}