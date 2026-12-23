#include <bits/stdc++.h>
using namespace std;

bool isPal(const string &s, int l, int r)
{
    while (l < r)
    {
        if (s[l] != s[r]) return false;
        l++;
        r--;
    }
    return true;
}

bool validPalindrome(string s)
{
    int l = 0;
    int r = s.size() - 1;

    while (l < r)
    {
        if (s[l] != s[r])                                    // first mismatch
            return isPal(s, l + 1, r) || isPal(s, l, r - 1); // delete left OR delete right
        l++;
        r--;
    }
    return true;                                             // no mismatch: already a palindrome
}

int main() {
    cout << boolalpha;
    cout << validPalindrome("abca") << endl;
}