/**
 *    author:  sazzad
 *    created: 05.11.2025 20:31:53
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
    int w, p, k;
    cin >> w >> p >> k;
    if (k <= w)
        cout << k * 2;
    else
        cout << (w * 2 + (k - w));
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