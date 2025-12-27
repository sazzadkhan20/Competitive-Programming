/**
 *    author:  sazzad
 *    created: 30.07.2025 20:37:50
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
    int n, x, y;
    cin >> n >> x >> y;
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        int p;
        cin >> p;
        if (p >= x && p <= y)
            count++;
    }
    cout << count;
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