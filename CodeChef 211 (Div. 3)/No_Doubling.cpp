/**
 *    author:  sazzad
 *    created: 05.11.2025 20:54:35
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
    map<ll, int> mp;
    vector<int> v;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        if (i == 0)
            v.push_back(x);
        else
            mp[x]++;
    }
    ll sum = v[0];
    while (!mp.empty())
    {
        if (sum != (--mp.end())->first)
        {
            (--mp.end())->second--;
            sum += ((--mp.end())->first);
            v.push_back((--mp.end())->first);
            if ((--mp.end())->second == 0)
                mp.erase((--mp.end())->first);
        }
        else if (sum != mp.begin()->first)
        {
            mp.begin()->second--;
            sum += (mp.begin()->first);
            v.push_back(mp.begin()->first);
            if (mp.begin()->second == 0)
                mp.erase(mp.begin()->first);
        }
        else
        {
            mp.begin()->second--;
            sum += (mp.begin()->first);
            v.push_back(mp.begin()->first);
            if (mp.begin()->second == 0)
                mp.erase(mp.begin()->first);
        }
    }
    for (auto val : v)
        cout << val << ' ';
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