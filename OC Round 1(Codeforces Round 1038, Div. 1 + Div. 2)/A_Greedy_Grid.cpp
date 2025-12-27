/**
 *    author:  sazzad
 *    created: 19.07.2025 20:44:15
 **/
#include <bits/stdc++.h>

using namespace std;

#define ll long long int
#define pa pair<int, int>
#define pa2 pair<ll, ll>
#define nl cout << '\n'
const int N = 1e5 + 5;

void solve()
{
    int n, m;
    cin >> n >> m;
    if ((n == 1 || m == 1) || (n <= 2 && m <= 2))
        cout << "NO";
    else
        cout << "YES";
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