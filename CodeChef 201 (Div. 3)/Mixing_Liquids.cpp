/**
 *    author:  sazzad
 *    created: 27.08.2025 20:31:58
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
    int a, b;
    cin >> a >> b;
    int sum = 0;
    while (a >= 1 && b >= 2)
    {
        a--;
        b -= 2;
        sum += 3;
    }
    cout << sum;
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