/**
 *    author:  sazzad
 *    created: 10.08.2025 20:51:18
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
    if (n == 2)
        cout << -1 << ' ' << 2;
    else
    {
        bool flag = true;
        for (int i = 0; i < n - 1; i++)
        {
            if (flag)
                cout << -1 << ' ';
            else
                cout << 3 << ' ';
            flag = !flag;
        }
        if (n % 2 == 0)
            cout << 2;
        else
            cout << -1;
    }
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