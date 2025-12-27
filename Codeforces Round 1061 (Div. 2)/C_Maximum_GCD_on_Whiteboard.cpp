/**
 *    author:  sazzad
 *    created: 25.10.2025 03:32:31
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
    int n, k;
    cin >> n >> k;
    vector<int> v(n), count(n + 1, 0);
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
        count[v[i]]++;
    }
    sort(v.begin(), v.end());
    int ans = 1, highest = v[k], del, parDel = 0;
    for (int i = k - 1; i >= 0; i--)
    {
        if (v[i] == highest)
            parDel++;
        else
            break;
    }
    if (parDel > k)
        parDel = k;
    del = parDel;
    k -= parDel;
    while (highest != 1 && k >= 0)
    {
        // cout << highest << " -> " << del << '\n';
        ans = highest;
        for (int i = k + 1; i < n; i++)
        {
            // check
            if (v[i] % highest != 0)
            {
                int val = v[i] / highest;
                if (val < 3 || (val == 3 && v[i] % highest != 0))
                {
                    if (del == 0)
                    {
                        // cout << highest << '-' << v[i] << '\n';
                        ans = 1;
                        break;
                    }
                    else
                        del--;
                }
            }
        }
        if (ans != 1)
            break;
        highest--;
        if (k != 0 && v[k - 1] == highest)
        {
            k -= count[highest];
            parDel += count[highest];
            del = parDel;
        }
        else
            del = parDel;
    }
    cout << ans;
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