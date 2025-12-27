/**
 *    author:  sazzad
 *    created: 01.08.2025 21:54:23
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
    int n;
    cin >> n;
    vector<int> v(n);
    map<int, bool> mp;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        v[i] = (x % 10);
    }
    cout << v[0] << ' ';
    mp[v[0]] = true;
    int mid = v[0];
    for (int i = 1; i < n; i++)
    {
        auto it = mp.upper_bound(v[i]);
        if (it == mp.end())
            cout << (--it)->first << ' ';
        mp[v[i]] = true;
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