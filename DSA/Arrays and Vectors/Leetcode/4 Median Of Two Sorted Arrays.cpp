#include <bits/stdc++.h>
using namespace std;

double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
    if (nums1.size() > nums2.size()) return findMedianSortedArrays(nums2, nums1);

    int total = nums1.size() + nums2.size();
    int leftSize = total / 2;                 // how many elements go on the left side

    int lowCut = 0;                           // fewest elements nums1 can give to the left
    int highCut = nums1.size();               // most elements nums1 can give to the left

    while (lowCut <= highCut) {
        int cut1 = lowCut + (highCut - lowCut) / 2;   // elements taken from nums1
        int cut2 = leftSize - cut1;                   // elements taken from nums2

        int leftMax1  = (cut1 == 0)            ? INT_MIN : nums1[cut1 - 1];
        int rightMin1 = (cut1 == nums1.size()) ? INT_MAX : nums1[cut1];
        int leftMax2  = (cut2 == 0)            ? INT_MIN : nums2[cut2 - 1];
        int rightMin2 = (cut2 == nums2.size()) ? INT_MAX : nums2[cut2];

        if (leftMax1 <= rightMin2 && leftMax2 <= rightMin1) {
            if (total % 2 == 1) return min(rightMin1, rightMin2);
            return (max(leftMax1, leftMax2) + (double)min(rightMin1, rightMin2)) / 2.0;
        }
        else if (leftMax1 > rightMin2) highCut = cut1 - 1;   // took too many from nums1
        else lowCut = cut1 + 1;                              // took too few from nums1
    }
    return 0.0;
}

int main() {
    vector<int> nums1 = {1, 2};
    vector<int> nums2 = {3, 4};
    cout << findMedianSortedArrays(nums1, nums2) << endl;
}