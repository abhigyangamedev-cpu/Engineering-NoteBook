#include <bits/stdc++.h>
using namespace std;

// Time = O(N^2) Space = O(1)
vector<int> twoSum(vector<int>& nums, int target) {
    for(int i = 0; i < nums.size(); i++){
        for(int j = i + 1; j < nums.size(); j++){
            if(nums[i] + nums[j] == target) return {i,j};
        }
    }
    return {};
}

int main() {
    vector<int> nums = {2,7,11,15};
    vector<int> ans = twoSum(nums, 9);
    for(int i = 0; i < ans.size(); i++) cout << ans[i] << endl;
}