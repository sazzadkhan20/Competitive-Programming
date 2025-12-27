/**
 *    author:  sazzad
 *    created: 23.07.2025 21:34:50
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
    ll n, k;
    cin >> n >> k;
    vector<ll> v(n);
    ll ans = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
        ans += v[i];
    }
    sort(v.begin(), v.end());
    ll temp = v[0] + v[1];
    if (v[0] == v[1] || v[1] - v[0] <= 1)
        ans += (((temp + 1) / 2) * k);
    else
    {
        while (v[1] - v[0] > 1 && k != 0)
        {
            temp = v[0] + v[1];
            v[1] = (temp + 1) / 2;
            ans += v[1];
            k--;
        }
        if (k != 0)
        {
            temp = v[0] + v[1];
            ans += (((temp + 1) / 2) * k);
        }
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