/**
 *    author:  sazzad
 *    created: 09.09.2025 20:44:07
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
    int n;
    cin >> n >> s;
    int zeroCount = 0, ans = 0;
    for (int i = 0; i < n; i++)
        if (s[i] == '0')
            zeroCount++;
    for (int i = 0; i < zeroCount; i++)
        if (s[i] == '1')
            ans++;
    cout << ans;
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