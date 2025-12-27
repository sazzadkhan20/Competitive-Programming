/**
 *    author:  sazzad
 *    created: 20.08.2025 20:49:32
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

int fun(vector<int> &v, bool flip)
{
    int count = 0;
    for (int i = 0; i < v.size(); i++)
    {
        if (flip && v[i] % 2 == 0)
        {
            count++;
            flip = false;
        }
        else if (!flip && v[i] % 2 == 1)
        {
            count++;
            flip = true;
        }
    }
    return count;
}

void solve()
{
    int n;
    cin >> n;
    vector<int> v(n);
    bool flip = true;
    for (int i = 0; i < n; i++)
        cin >> v[i];
    cout << max(fun(v, false), fun(v, true));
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