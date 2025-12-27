/**
 *    author:  sazzad
 *    created: 16.11.2025 21:18:04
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
    int a, b, n;
    cin >> a >> b >> n;
    int ans;
    if (n >= a || a == b)
    {
        if (a == b || n == a && b == 1)
            ans = 1;
        else
            ans = 2;
    }
    else if (a / n >= b)
        ans = 1;
    else
        ans = 2;
    cout << ans << '\n';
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