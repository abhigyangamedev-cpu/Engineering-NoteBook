#include <bits/stdc++.h>
using namespace std;

// Brute Force Time O(N^3)
int subArraySumBruteForce(int arr[], int n)
{
    int largestSum = 0;
    for (int i = 0; i <n; i++)
    {
        for (int j = i; j < n; j++)
        {
            int subArraySum = 0;
            for (int k = i; k <= j; k++)
            {
                subArraySum += arr[k];
            }
            largestSum = max(largestSum,subArraySum);
        }
    }
    return largestSum;
}

// Prefix Sum Time O(N^2)
int subArraySumPrefixSum(int arr[], int n)
{
    int prefix[100] = {0};
    prefix[0] = arr[0];

    for (int i = 1; i < n; i++) prefix[i] = prefix[i-1] + arr[i];

    int largestSum = 0;

    for (int i = 0; i < n; i++)
    {
        for (int j = i; j < n; j++)
        {
            int subArraySum = i > 0 ? prefix[j] - prefix[i-1] : prefix[j];
            largestSum = max(largestSum, subArraySum);
        }
    }
    return largestSum;
}

// Kadane's Algorithm Time O(N)
int subArraySumKadanesAlgorithm(int arr[], int n)
{
    int currSum = 0;
    int largestSum = 0;

    for (int i = 0; i < n; i++)
    {
        currSum += arr[i];
        largestSum = max(largestSum, currSum);
        if (currSum < 0) currSum = 0;
    }
    return largestSum;
}


int main()
{
    int arr[] = {-2,3,4,-1,5,-12,6,1,3};
    int n = sizeof(arr)/sizeof(int);

    cout << subArraySumBruteForce(arr,n) << endl;
    cout << subArraySumPrefixSum(arr,n) << endl;
    cout << subArraySumKadanesAlgorithm(arr,n) << endl;
}


