/**
 *    author:  sazzad
 *    created: 09.07.2025 22:12:41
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
    int i = 1;
    // distinct elements k-1
    while (i < k)
    {
        cout << i << ' ';
        i++;
    }
    i = n;
    // distinct elements 1
    while (i >= k)
    {
        cout << i << ' ';
        i--;
    }
    cout << '\n';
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