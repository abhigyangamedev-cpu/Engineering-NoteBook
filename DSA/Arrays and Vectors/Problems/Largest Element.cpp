#include <bits/stdc++.h>
using namespace std;

int largestElement(vector<int>& arr) {
    int largestElement = 0;
    for (int i = 0; i < arr.size(); i++)
    {
        largestElement = max(largestElement, arr[i]);
    }
    return largestElement;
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

    cout << largestElement(arr) << endl;

    return 0;
}
