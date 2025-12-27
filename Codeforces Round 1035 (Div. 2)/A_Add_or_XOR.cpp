/**
 *    author:  sazzad
 *    created: 05.07.2025 20:40:40
 **/
#include <bits/stdc++.h>

using namespace std;

#define ll long long int
#define pa pair<int, int>
#define pa2 pair<ll, ll>
const int N = 1e5 + 5;

void solve()
{
    ll a, b, x, y;
    cin >> a >> b >> x >> y;
    if (a == b)
    {
        cout << 0;
    }
    else if (a < b)
    {
        ll diff = b - a;
        if (x <= y)
        {
            cout << diff * x;
        }
        else
        {
            ll val;
            if (a % 2 == 0)
            {
                val = ((diff + 1) / 2) * y + (diff / 2) * x;
            }
            else
            {
                val = ((diff) / 2) * y + ((diff + 1) / 2) * x;
            }
            cout << val;
        }
    }
    else
    {
        if (a % 2 == 0 || (a - b) > 1)
        {
            cout << -1;
        }
        else
        {
            cout << y;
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