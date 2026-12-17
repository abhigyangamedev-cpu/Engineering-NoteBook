#include <bits/stdc++.h>
using namespace std;

int removeDuplicates(vector<int>& nums) {
    int slow = 1;

    for(int fast = 1; fast < nums.size(); fast++) if(nums[fast] != nums[slow-1]) nums[slow++] = nums[fast];
    return slow;
}

int main()
{
    vector<int> v = {0,0,1,1,1,2,2,3,3,4};
    cout << removeDuplicates(v) << endl;
}
