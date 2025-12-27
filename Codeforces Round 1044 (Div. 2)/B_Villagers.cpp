/**
 *    author:  sazzad
 *    created: 24.08.2025 21:02:44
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
    ll ans = 0;
    for (int i = 0; i < n; i++)
        cin >> v[i];
    sort(v.rbegin(), v.rend());
    int p = n;
    if (n % 2 == 1)
        n--;
    for (int i = 1; i < n; i += 2)
    {
        ans += max(v[i], v[i - 1]);
    }
    if (p % 2 == 1)
        ans += v[n];
    cout << ans;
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