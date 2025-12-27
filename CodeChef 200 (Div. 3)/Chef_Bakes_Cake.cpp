/**
 *    author:  sazzad
 *    created: 20.08.2025 20:31:09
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
    int n, x, y;
    cin >> n >> x >> y;
    int ans = 0;
    while (true)
    {
        if (n <= 0)
            break;
        n -= (y / x);
        ans++;
    }
    cout << ans;
    nl;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
}