#include <bits/stdc++.h>
using namespace std;

int lengthOfLastWord(string s) {
    string word, last;
    stringstream ss(s);
    while (ss >> word) last = word;

    return last.length();
}

int main() {
    cout << lengthOfLastWord("Hello World") << endl;
}