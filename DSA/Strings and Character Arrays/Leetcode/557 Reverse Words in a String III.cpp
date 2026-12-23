#include <bits/stdc++.h>
using namespace std;

string reverseWords(string s) {
    int start = 0;
    for (int i = 0; i <= s.size(); i++)
    {
        if (i == s.size() || s[i] == ' ')                 // end of a word
        {
            reverse(s.begin() + start, s.begin() + i);    // flip just this word
            start = i + 1;                                // next word starts after the space
        }
    }
    return s;
}

int main() {
    cout << reverseWords("Let's take LeetCode contest") << endl;
}
