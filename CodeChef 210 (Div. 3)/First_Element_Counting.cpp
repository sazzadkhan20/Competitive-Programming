/**
 *    author:  sazzad
 *    created: 30.10.2025 15:23:28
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
    vector<int> v(n), temp(n);
    map<int, int> mp;
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
        temp[i] = v[i];
    }
    sort(temp.begin(), temp.end());
    for (int i = 0; i < n; i++)
    {
        if (i == 0 || i == n - 1)
            mp[temp[i]] = -1;
        else
        {
            int cal = (temp[i + 1] - temp[i]) / 2 + 1;
            cal += (temp[i] - temp[i - 1] - 1) / 2;
            mp[temp[i]] = cal;
        }
    }
    for (auto val : v)
        cout << mp[val] << ' ';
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