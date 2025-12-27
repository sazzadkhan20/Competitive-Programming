/**
 *    author:  sazzad
 *    created: 24.06.2025 23:08:27
 **/
#include <bits/stdc++.h>

using namespace std;

#define ll long long int
#define pa pair<int, int>
#define pa2 pair<ll, ll>
const int N = 1e5 + 5;

void solve()
{
    int n, k;
    cin >> n >> k;
    ll ans = 0;
    vector<int> v(n);
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
    sort(v.begin(), v.end());
    if (k == 1 || n <= 3)
    {
        ans += (2 * v[n - 1]) + v[n - 2] + v[0];
    }
    else
    {
        ans += v[n - 1] + v[n - 2] + v[n - k - 1] + v[0];
    }
    cout << ans << '\n';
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