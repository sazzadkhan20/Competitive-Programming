/**
 *    author:  sazzad
 *    created: 23.07.2025 20:35:02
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
    int n, c;
    cin >> n >> c;
    map<int, bool> mp;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        mp[x] = true;
    }
    auto it = mp.lower_bound(c);
    if (it == mp.end() || (it->first != c && it != mp.begin()))
        cout << 0;
    else
    {
        // cout << "asi\n";
        int extraCookies = c;
        if (it == mp.begin() && it->first != c)
            c = it->first;
        while (it != mp.end())
        {
            c++;
            if (mp.find(c) == mp.end() && mp.begin()->first < c)
                break;
            it++;
        }
        cout << c - extraCookies;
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