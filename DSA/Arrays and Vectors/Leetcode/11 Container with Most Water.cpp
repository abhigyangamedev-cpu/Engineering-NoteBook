#include <bits/stdc++.h>
using namespace std;

int maxArea(vector<int>& height) {
    int l = 0;
    int r = height.size() - 1;
    int area = 0;

    while(l <= r){
        int currArea = (r-l)*min(height[l],height[r]);
        area = max(area, currArea);
        if(height[l] < height[r]) l++;
        else r--;
    }
    return area;

}

int main()
{
    vector<int> arr = {1,8,6,2,5,4,8,3,7};
    cout << maxArea(arr) << endl;
}