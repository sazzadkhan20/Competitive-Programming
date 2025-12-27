/**
 *    author:  sazzad
 *    created: 17.07.2025 22:11:11
 **/
#include <bits/stdc++.h>

using namespace std;

#define ll long long int
#define pa pair<int, int>
#define pa2 pair<ll, ll>
const int N = 1e5 + 5;

bool cmp(pair<pa, int> l, pair<pa, int> r)
{
    if (l.first.first == r.first.first)
    {
        if (l.first.second == r.first.second)
        {
            l.second >= r.second;
        }
        l.first.second < r.first.second;
    }
    return l.first.first < r.first.first;
}

void solve()
{
    int n, k;
    cin >> n >> k;
    vector<pair<pa, int>> v(n);
    for (int i = 0; i < n; i++)
    {
        int l, r, coins;
        cin >> l >> r >> coins;
        v[i] = {{l, r}, coins};
    }
    sort(v.begin(), v.end());
    for (int i = 0; i < n; i++)
    {
        if (v[i].first.first <= k && v[i].first.second >= k && v[i].second > k)
            k = v[i].second;
    }
    cout << k << '\n';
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