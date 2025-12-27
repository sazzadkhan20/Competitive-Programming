/**
 *    author:  sazzad
 *    created: 27.08.2025 20:37:43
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
    int n;
    string s;
    cin >> n >> s;
    int i = 0;
    bool flag = true;
    while (i < n)
    {
        if (s[i] == '1')
        {
            int j = i + 1;
            int count = 1;
            while (j < n && s[j] != '0')
            {
                count++;
                j++;
            }
            if (count >= 3)
                i = j;
            else
            {
                flag = false;
                break;
            }
        }
        i++;
    }
    if (flag)
        cout << "Yes";
    else
        cout << "No";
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