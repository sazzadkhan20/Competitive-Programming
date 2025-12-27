/**
 *    author:  sazzad
 *    created: 19.07.2025 22:05:34
 **/
#include <bits/stdc++.h>

using namespace std;

#define ll long long int
#define pa pair<int, int>
#define pa2 pair<ll, ll>
#define nl cout << '\n'
const int N = 1e5 + 5;

void solve()
{
    int n;
    cin >> n;
    vector<pa2> g, m;
    ll minOperation = 0;
    for (int i = 0; i < n; i++)
    {
        ll a, b, c, d;
        cin >> a >> b >> c >> d;
        if (a == c && b == d)
            continue;
        if (a > c)
            minOperation += (a - c);
        g.push_back({a, b});
        m.push_back({c, d});
    }
    for (int i = 0; i < m.size(); i++)
    {
        if (g[i].second > m[i].second)
        {
            if (g[i].first <= m[i].first)
            {
                minOperation += g[i].first;
                minOperation += (g[i].second - m[i].second);
            }
            else
            {
                minOperation += m[i].first;
                minOperation += (g[i].second - m[i].second);
            }
        }
    }
    cout << minOperation;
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