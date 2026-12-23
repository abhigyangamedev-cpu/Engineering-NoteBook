#include <bits/stdc++.h>
using namespace std;

string mergeAlternately(string word1, string word2) {
    int i = 0;
    int j = 0;
    string res = "";

    while(i < word1.size() || j < word2.size()){
        if(i < word1.size()){
            res += word1[i];
            i++;
        }

        if(j < word2.size()){
            res += word2[j];
            j++;
        }
    }
    return res;
}

int main() {
    string word1 = "abc";
    string word2 = "pqr";

    cout << mergeAlternately(word1,word2) << endl;
}
