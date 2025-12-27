/**
 *    author:  sazzad
 *    created: 10.11.2025 21:13:57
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
    for (int i = 0; i < n; i++)
        cin >> v[i];
    sort(v.begin(), v.end());
    bool flag = true;
    for (int i = 1; i < n; i += 2)
    {
        if (i != n - 1 && v[i] != v[i + 1])
        {
            flag = false;
            cout << "NO\n";
            break;
        }
    }
    if (flag)
        cout << "YES\n";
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