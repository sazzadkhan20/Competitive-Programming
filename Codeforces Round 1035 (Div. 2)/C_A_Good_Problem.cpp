/**
 *    author:  sazzad
 *    created: 05.07.2025 21:48:08
 **/
#include <bits/stdc++.h>

using namespace std;

#define ll long long int
#define pa pair<int, int>
#define pa2 pair<ll, ll>
const int N = 1e5 + 5;

void solve()
{
    ll n, l, r, k;
    cin >> n >> l >> r >> k;
    if (n % 2 == 1)
    {
        cout << l;
    }
    else if (n == 2 || __lg(r) == __lg(l))
    {
        cout << -1;
    }
    else
    {
        if (k == n - 1 || k == n)
        {
            ll lowestBit = __lg(l) + 1;
            cout << (1LL << lowestBit);
        }
        else
        {
            cout << l;
        }
    }
    cout << '\n';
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