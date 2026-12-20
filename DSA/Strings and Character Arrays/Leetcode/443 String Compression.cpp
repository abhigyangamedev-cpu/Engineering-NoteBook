#include <bits/stdc++.h>
using namespace std;

string compressString(string str){

    int n = str.length();

    string output;

    for(int i=0;i<n; i++){

        int count = 1;

        while(i< n-1 and str[i+1] == str[i]){
            count++;
            i++;
        }
        output += str[i];
        if(count > 1) output += to_string(count);     // changed: skip the count when it is 1
    }
    return output;                                     // changed: removed the length check
}

int compress(vector<char>& chars) {
    string s(chars.begin(), chars.end());
    string ans = compressString(s);
    for (int i = 0; i < ans.size(); i++) chars[i] = ans[i];   // fixed: write back into chars
    return ans.size();
}

int main()
{
    vector<char> chars = {'a','a','b','b','c','c','c'};

    int len = compress(chars);

    cout << len << endl;
    for (int i = 0; i < len; i++)
    {
        cout << chars[i] << " ";
    }
    cout << endl;

    return 0;
}
