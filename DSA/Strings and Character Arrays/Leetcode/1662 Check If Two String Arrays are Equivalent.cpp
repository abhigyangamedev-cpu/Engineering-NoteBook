#include <bits/stdc++.h>
using namespace std;

bool arrayStringsAreEqual(vector<string>& word1, vector<string>& word2) {
    string w1 = "";
    string w2 = "";

    for(const string &ele : word1) w1 += ele;
    for(const string &ele : word2) w2 += ele;

    return w1 == w2;
}

int main() {
    vector<string> word1 = {"abc", "d", "defg"};
    vector<string> word2 = {"abcddefg"};
    cout << boolalpha;
    cout << arrayStringsAreEqual(word1,word2) << endl;

}
