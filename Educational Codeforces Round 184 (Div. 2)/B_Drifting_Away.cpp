/**
 *    author:  sazzad
 *    created: 14.11.2025 21:34:46
 **/
#include <bits/stdc++.h>

using namespace std;

#define ll long long int
#define pa pair<int, int>
#define pa2 pair<ll, ll>
#define pa3 pair<ll, int>
#define nl cout << '\n'
const int MOD = 1e9 + 7;
const int N = 1e5 + 5;

void solve()
{
    string s;
    cin >> s;
    bool flag = false;
    for (int i = 0; i < s.length() - 1; i++)
    {
        if (s[i] == '*' && s[i + 1] == '*' ||
            s[i] == '*' && s[i + 1] == '<' ||
            s[i] == '>' && s[i + 1] == '*' ||
            s[i] == '>' && s[i + 1] == '<')
        {
            flag = true;
            break;
        }
    }
    if (flag)
        cout << -1;
    else
    {
        int maxlen = 1, templen = 0;
        char prev = '*';
        for (int i = 0; i < s.length(); i++)
        {
            if (s[i] == '*')
                templen++;
            else if (s[i] == prev || prev == '*')
            {
                templen++;
                prev = s[i];
            }
            else
            {
                maxlen = max(maxlen, templen);
                prev = s[i];
                if (s[i - 1] == '*')
                    templen = 2;
                else
                    templen = 1;
            }
        }
        maxlen = max(maxlen, templen);
        cout << maxlen;
    }
    nl;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc;
    cin >> tc;
    while (tc--)
    {
        solve();
    }
}