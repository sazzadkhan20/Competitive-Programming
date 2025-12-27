/**
 *    author:  sazzad
 *    created: 08.09.2025 00:43:04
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
    vector<int> b(n + 1);
    vector<int> count(n + 1, 0);
    map<int, pa> mp;
    for (int i = 1; i <= n; i++)
    {
        cin >> b[i];
        count[b[i]]++;
    }
    for (int i = 1; i <= n; i++)
    {
        if (count[i] % i != 0)
        {
            cout << -1;
            nl;
            return;
        }
    }
    int track = 0;
    for (int i = 1; i <= n; i++)
    {
        if (mp.find(b[i]) == mp.end())
        {
            track++;
            cout << track << ' ';
            if (b[i] != 1)
                mp[b[i]] = {b[i] - 1, track};
        }
        else
        {
            cout << mp[b[i]].second << ' ';
            mp[b[i]].first--;
            if (mp[b[i]].first == 0)
                mp.erase(b[i]);
        }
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