/**
 *    author:  sazzad
 *    created: 22.07.2025 21:03:41
 **/
#include <bits/stdc++.h>

using namespace std;

#define ll long long int
#define pa pair<int, int>
#define pa2 pair<ll, ll>
#define pa3 pair<ll, int>
#define nl cout << '\n'
const int N = 1e5 + 5;

void solve()
{
    ll a, b, k;
    cin >> a >> b >> k;
    int ans;
    if (a <= k && b <= k || a == b)
        ans = 1;
    else
    {
        ll val = __gcd(a, b);
        if (a / val <= k && b / val <= k)
            ans = 1;
        else
            ans = 2;
    }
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