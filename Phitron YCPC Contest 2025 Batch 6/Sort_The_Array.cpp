/**
 *    author:  sazzad
 *    created: 01.08.2025 20:45:02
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
    int sortCount = 0, prev = 0;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        if (prev > x)
            sortCount++;
        prev = x;
    }
    cout << sortCount;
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