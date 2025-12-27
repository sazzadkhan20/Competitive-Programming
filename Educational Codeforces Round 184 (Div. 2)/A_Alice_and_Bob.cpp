/**
 *    author:  sazzad
 *    created: 14.11.2025 20:42:46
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
    int n, a;
    cin >> n >> a;
    map<int, int> mp;
    int prev = 0, next = 0;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        mp[x]++;
    }
    for (auto [key, value] : mp)
    {
        if (key < a)
            prev += value;
        else if(key > a)
            next += value;
    }
    if (prev > next)
        cout << a - 1;
    else
        cout << a + 1;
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