#include <bits/stdc++.h>
using namespace std;

pair<int, int> closestSum(vector<int> arr, int x){
    int s = 0;
    int e = arr.size() - 1;
    int diff = INT_MAX;
    int left = 0, right = 0;

    while (s <= e)
    {
        int currSum = arr[s] + arr[e];
        if (abs(currSum - x) < diff)
        {
            left = s;
            right = e;
            diff = abs(currSum - x);
        }
        if (currSum > x) e--;
        else s++;
    }

    return {arr[left],arr[right]};
}

int main()
{
    vector<int> arr = {10, 22, 28, 29, 30, 40};
    pair<int,int> ans = closestSum(arr,54);
    cout << ans.first << " and " << ans.second << endl;
    return 0;
}