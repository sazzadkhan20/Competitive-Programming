/**
 *    author:  sazzad
 *    created: 19.10.2025 21:06:18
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
    vector<int> v(n);
    int minOperation = 0, maxValue = INT_MIN;
    for (int i = 0; i < n; i++)
        cin >> v[i];
    for (int i = 0; i < n - 1; i++)
    {
        maxValue = max(v[i], maxValue);
        // Odd Index
        if (i % 2 == 0)
        {
            if (v[i + 1] < maxValue)
                v[i + 1] = maxValue;
            if (v[i] >= v[i + 1])
            {
                // cout << i << ' ' << v[i] << '\n';
                minOperation += (v[i] - (v[i + 1] - 1));
                v[i] = v[i + 1] - 1;
            }
        }
        else
        {
            v[i] = maxValue;
            maxValue = max(v[i + 1], maxValue);
            if (v[i] <= v[i + 1])
            {
                // cout << i << ' ' << v[i] << '\n';
                minOperation += (v[i + 1] - (v[i] - 1));
                v[i + 1] = v[i] - 1;
                // cout << v[i + 1] << '\n';
            }
        }
    }
    if (n % 2 == 1)
    {
        v[n - 2] = maxValue;
        if (v[n - 1] >= v[n - 2])
            minOperation += (v[n - 1] - (v[n - 2] - 1));
    }
    cout << minOperation << '\n';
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