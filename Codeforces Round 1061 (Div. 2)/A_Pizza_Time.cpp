/**
 *    author:  sazzad
 *    created: 24.10.2025 20:41:05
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
    int ans = 0;
    while (n > 2)
    {
        ans += n / 3;
        if (n % 3 == 1)
            n = n / 3 + 1;
        else if (n % 3 == 2)
            n = n / 3 + 2;
        else
            n /= 3;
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