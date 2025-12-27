/**
 *    author:  sazzad
 *    created: 15.12.2025 02:56:29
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
    int ans = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
        if (i != 0 && i != n - 1 && v[i] == -1)
            v[i] = 0;
    }
    if (v[0] == -1 && v[n - 1] == -1)
    {
        v[0] = 0;
        v[n - 1] = 0;
    }
    else if (v[0] == -1)
        v[0] = v[n - 1];
    else if (v[n - 1] == -1)
        v[n - 1] = v[0];
    cout << abs(v[n - 1] - v[0]) << '\n';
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