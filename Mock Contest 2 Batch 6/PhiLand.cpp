#include <bits/stdc++.h>

using namespace std;

int main()
{
    string s;
    getline(cin, s);
    for (int i = s.length() - 1; i >= 0; i--)
    {
        if (s[i] >= 'A' && s[i] <= 'Z')
        {
            cout << (char)((int)s[i] + 32);
        }
        else
            cout << s[i];
    }
}