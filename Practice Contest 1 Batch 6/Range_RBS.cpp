#include <bits/stdc++.h>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, queries;
    cin >> n;
    string s;
    cin >> s;
    cin >> queries;
    while (queries--)
    {
        int l, r;
        cin >> l >> r;
        l--, r--;
        int diff = l - r + 1;
        if (diff % 2 != 0)
        {
            cout << "NO\n";
            continue;
        }
        else
        {
            if (s[r] != '(' && s[l] != ')')
                cout << "YES\n";
            else
                cout << "NO\n";
        }
    }
}