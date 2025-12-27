/**
 *    author:  sazzad
 *    created: 27.07.2025 21:56:59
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
    bool flag = true;
    for (int i = 0; i < n; i++)
        cin >> v[i];
    int minValue = v[0];
    for (int i = 1; i < n; i++)
    {
        minValue = min(minValue, v[i]);
        if (minValue < v[i] && (1LL * minValue * 2) <= v[i])
        {
            flag = false;
            break;
        }
    }
    if (flag)
        cout << "YES";
    else
        cout << "NO";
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