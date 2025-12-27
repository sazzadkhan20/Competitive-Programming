/**
 *    author:  sazzad
 *    created: 07.09.2025 21:31:37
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
    ll maxEven = -1;
    if ((b * a + 1) % 2 == 0)
        maxEven = (b * a + 1);
    else
    {
        if (b >= 1e10)
            b = 1e10;
        for (ll i = 1; i * i <= b; i++)
        {
            if (b % i == 0)
            {
                if ((b / i + a * i) % 2 == 0)
                    maxEven = max(maxEven, (b / i + a * i));
                if (((b / (b / i)) + (a * (b / i))) % 2 == 0)
                    maxEven = max(maxEven, (b / (b / i)) + (a * (b / i)));
            }
        }
    }
    cout << maxEven << '\n';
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