#include <bits/stdc++.h>
using namespace std;

string removeDuplicateLetters(string s) {
    int last[26] = {0};
    bool inStack[26] = {false};
    for (int i = 0; i < s.size(); i++) last[s[i] - 'a'] = i;

    string st;  // used as a stack
    for (int i = 0; i < s.size(); i++) {
        char c = s[i];
        if (inStack[c - 'a']) continue;

        while (!st.empty() && st.back() > c && last[st.back() - 'a'] > i) {
            inStack[st.back() - 'a'] = false;
            st.pop_back();
        }
        st.push_back(c);
        inStack[c - 'a'] = true;
    }
    return st;
}

int main() {
    cout << removeDuplicateLetters("cbacdcbc");
}