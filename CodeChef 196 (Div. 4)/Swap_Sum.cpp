/**
 *    author:  sazzad
 *    created: 23.07.2025 22:14:01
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
    ll n, k, q;
    cin >> n >> k;
    vector<ll> a(n), b(n);
    ll sum = 0;
    bool flip = true;
    for (int i = 0; i < n; i++)
        cin >> a[i];
    for (int i = 0; i < n; i++)
    {
        cin >> b[i];
        if (flip)
        {
            if (a[i] + k < b[i])
            {
                flip = !flip;
                sum += b[i];
            }
            else
            {
                sum += a[i];
            }
        }
        else
        {
            if (b[i] + k < a[i])
            {
                flip = !flip;
                sum += a[i];
            }
            else
            {
                sum += b[i];
            }
        }
    }
    cin >> q;
    while (q--)
    {
        ll t, p, x;
        cin >> t >> p >> x;
        if (t == 1)
        {
            if (x + k < b[p - 1])
            {
                sum -= a[p - 1];
                sum += x;
            }
        }
        else
        {
            if (x + k < a[p - 1])
            {
                sum -= b[p - 1];
                sum += x;
            }
        }
        cout << sum;
        nl;
    }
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