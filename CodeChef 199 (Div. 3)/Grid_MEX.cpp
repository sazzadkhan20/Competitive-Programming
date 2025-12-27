/**
 *    author:  sazzad
 *    created: 13.08.2025 21:41:41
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
    for (int i = 0; i < n; i++)
    {
        int k = 0;
        int p = i;
        int count = 0;
        while (p < n)
        {
            cout << p << ' ';
            p++;
            count++;
        }
        while (count < n)
        {
            count++;
            cout << k << ' ';
            k++;
        }
        nl;
    }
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