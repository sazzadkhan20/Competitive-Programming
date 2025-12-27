/**
 *    author:  sazzad
 *    created: 22.07.2025 21:45:49
 **/
#include <bits/stdc++.h>

using namespace std;

#define ll long long int
#define pa pair<int, int>
#define pa2 pair<ll, ll>
#define pa3 pair<ll, int>
#define nl cout << '\n'
const int N = 1e5 + 5;

void solve()
{
    ll l, r;
    cin >> l >> r;
    int count = 0;
    for (int i = l; i <= r; i++)
    {
        bool flag = true;
        for (int k = 2; k * k <= i; k++)
        {
            if (i % k == 0)
            {
                flag = false;
                break;
            }
        }
        if (flag && i > 10)
        {
            count++;
            cout << i << ' ';
        }
    }
    nl;
    cout << count;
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