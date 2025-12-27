/**
 *    author:  sazzad
 *    created: 13.07.2025 20:43:57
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
    int n;
    cin >> n;
    ll profit = INT_MIN;
    vector<ll> v(n);
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
    for (int j = 0; j < n; j++)
    {
        ll mid = v[j];
        ll temp = 0;
        for (int i = 0; i < n; i++)
        {
            if (mid <= v[i])
            {
                temp += (mid * 20);
            }
            else
            {
                temp += (v[i] * 20);
                temp -= ((mid - v[i]) * 30);
            }
        }
        profit = max(temp, profit);
    }
    cout << profit;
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