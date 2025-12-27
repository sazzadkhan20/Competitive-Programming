/**
 *    author:  sazzad
 *    created: 30.07.2025 21:03:04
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
    cout << 2;
    nl;
    for (int i = 1; i <= n; i++)
        cout << i << ' ';
    nl;
    for (int i = n; i >= 1; i--)
        cout << i << ' ';
    nl;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
}