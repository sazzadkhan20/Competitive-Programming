/**
 *    author:  sazzad
 *    created: 01.07.2025 21:27:00
 **/
#include <bits/stdc++.h>

using namespace std;

#define ll long long int
#define pa pair<int, int>
#define pa2 pair<ll, ll>
const int N = 1e5 + 5;

void solve()
{
    int n;
    cin >> n;
    vector<int> v(n);
    map<int, bool> mp;
    int lowestValue = INT_MAX;
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
        mp[v[i]] = true;
    }
    for (int i = 0; i < n; i++)
    {
        if ((--mp.end())->first == v[i])
        {
            cout << 1;
        }
        else if (v[i] < lowestValue)
        {
            cout << 1;
            lowestValue = v[i];
        }
        else
        {
            cout << 0;
        }
        mp.erase(v[i]);
    }
    cout << '\n';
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