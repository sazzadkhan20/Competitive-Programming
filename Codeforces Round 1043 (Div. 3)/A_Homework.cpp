/**
 *    author:  sazzad
 *    created: 21.08.2025 20:39:16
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
    int n, m;
    string a, b, c;
    cin >> n >> a >> m >> b >> c;
    for (int i = 0; i < m; i++)
    {
        if (c[i] == 'D')
            a += b[i];
        else
            a = b[i] + a;
    }
    cout << a;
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