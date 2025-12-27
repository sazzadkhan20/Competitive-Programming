/**
 *    author:  sazzad
 *    created: 13.08.2025 20:42:11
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
    vector<int> v(n + 1, 0);
    int highest = 0, highestValue = 0;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        v[x]++;
        if (v[x] > highest)
        {
            highest = v[x];
            highestValue = x;
        }
    }
    if (v[1] == highest)
        cout << n - highest;
    else
        cout << 1 + (n - highest);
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