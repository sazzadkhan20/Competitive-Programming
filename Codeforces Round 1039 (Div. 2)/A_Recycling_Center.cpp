/**
 *    author:  sazzad
 *    created: 27.07.2025 20:40:13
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
    int n, c;
    cin >> n >> c;
    vector<ll> v;
    int coins = 0;
    ll mul = 2;
    for (int i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        if (x > c)
            coins++;
        else
            v.push_back(x);
    }
    sort(v.rbegin(), v.rend());
    for (int i = 0; i < v.size(); i++)
    {
        // cout << mul * v[i] << endl;
        if (i != 0 && mul * v[i] > c)
        {
            coins++;
            // mul *= 2;
        }
        else if (i != 0)
        {
            mul *= 2;
        }
    }
    cout << coins;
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