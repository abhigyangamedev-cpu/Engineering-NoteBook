#include <bits/stdc++.h>
using namespace std;

void reverse(int s, int e, vector<int>& v){
    while(s <= e){
        int temp = v[s];
        v[s] = v[e];
        v[e] = temp;
        s++;
        e--;
    }
}

void rotate(vector<int>& nums, int k) {
    k = k%nums.size();

    reverse(0,nums.size()-1,nums);
    reverse(0,k-1,nums);
    reverse(k,nums.size()-1,nums);
}

int main()
{
    vector<int> v = {1,2,3,4,5,6,7};
    rotate(v,3);
    for (int ele : v) cout << ele << " ";
    cout << endl;
}