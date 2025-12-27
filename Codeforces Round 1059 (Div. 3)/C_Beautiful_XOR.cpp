/**
 *    author:  sazzad
 *    created: 17.10.2025 22:39:56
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
    ll a, b;
    cin >> a >> b;
    if (__lg(a) < __lg(b))
        cout << -1;
    else if (a == b)
        cout << 0;
    else
    {
        cout << 2;
        nl;
        ll on = 0;
        for (ll i = 0; i <= 32; i++)
        {
            if (((b >> i) & 1) && ((a >> i) & 1) == 0)
            {
                on += (1 << i);
            }
        }
        cout << on << ' ' << (a + on) - b << ' ';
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