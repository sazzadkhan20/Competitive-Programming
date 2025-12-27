#include <bits/stdc++.h>

using namespace std;

int main()
{
    string s;
    cin >> s;
    set<char> setOfChar;
    for (int i = 0; i < s.length(); i++)
        setOfChar.insert(s[i]);
    for (auto it = setOfChar.begin(); it != setOfChar.end(); it++)
        cout << *it;
    cout << endl;
}