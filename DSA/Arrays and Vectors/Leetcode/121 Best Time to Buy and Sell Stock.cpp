#include <bits/stdc++.h>
using namespace std;

int maxProfit(vector<int>& prices) {
    int minPrice = prices[0];
    int maxProfit = 0;

    for(int i = 1; i < prices.size(); i++){
        if(minPrice > prices[i]) minPrice = prices[i];
        else{
            int currProfit = prices[i] - minPrice;
            if(currProfit > maxProfit) maxProfit = currProfit;
        }
    }

    return maxProfit;
}

int main()
{
    vector<int> prices = {7,1,5,3,6,4};
    cout << maxProfit(prices) << endl;
}
