/**
 *    author:  sazzad
 *    created: 01.07.2025 21:03:02
 **/
#include <bits/stdc++.h>

using namespace std;

#define ll long long int
#define pa pair<int, int>
#define pa2 pair<ll, ll>
const int N = 1e5 + 5;

void solve()
{
    int n, j, k;
    cin >> n >> j >> k;
    vector<int> v(n);
    int highestalue = INT_MIN;
    int highestIndx = INT_MIN;
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
        if (v[i] > highestalue)
        {
            highestalue = v[i];
            highestIndx = i;
        }
    }
    if (v[j - 1] == highestalue || k > 1)
    {
        cout << "YES\n";
    }
    else
    {
        cout << "NO\n";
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