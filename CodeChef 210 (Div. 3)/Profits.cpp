/**
 *    author:  sazzad
 *    created: 29.10.2025 20:32:30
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
    int n, x;
    cin >> n >> x;
    if (x >= n)
        cout << 0;
    else
    {
        n -= x;
        cout << (n * (n + 1)) / 2;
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