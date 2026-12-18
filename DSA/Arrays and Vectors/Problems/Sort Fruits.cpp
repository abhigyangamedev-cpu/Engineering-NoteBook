#include <bits/stdc++.h>
using namespace std;

bool compare(pair<string,int> a, pair<string,int> b)
{
    return a.second < b.second;
}

vector<pair<string,int>> sortFruits(vector<pair<string,int>> v, string S){
    sort(v.begin(),v.end(),compare);
    return v;
}

int main()
{
    vector<pair<string,int>> fruits = {
        {"Mango", 100},
        {"Guava", 70},
        {"Grapes", 40},
        {"Apple", 60},
        {"Banana", 30}
    };

    vector<pair<string,int>> ans = sortFruits(fruits, "price");

    for (auto &p : ans) cout << "(" << p.first << "," << p.second << ")" << endl;
}