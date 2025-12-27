/**
 *    author:  sazzad
 *    created: 13.09.2025 21:16:48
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
    ll n, m;
    cin >> n >> m;
    vector<pa> v(n + 1);
    v[0] = {0, 0};
    ll points = 0;
    for (int i = 1; i <= n; i++)
    {
        ll x, y;
        cin >> x >> y;
        v[i] = {x, y};
    }
    for (int i = 1; i <= n; i++)
    {
        ll diff = v[i].first - v[i - 1].first;
        points += (diff - 1);
        if ((diff - 1) % 2 == 0 && v[i].second != v[i - 1].second)
            points++;
        else if ((diff - 1) % 2 == 1 && v[i].second == v[i - 1].second)
            points++;
        // cout << points << '\n';
    }
    points += (m - v[n].first);
    cout << points << '\n';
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