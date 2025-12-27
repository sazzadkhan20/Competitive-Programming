/**
 *    author:  sazzad
 *    created: 17.07.2025 20:44:16
 **/
#include <bits/stdc++.h>

using namespace std;

#define ll long long int
#define pa pair<int, int>
#define pa2 pair<ll, ll>
const int N = 1e5 + 5;

void solve()
{
    int n, k;
    cin >> n >> k;
    vector<int> v(n);
    int i = 0, j = 0;
    int maxPeak = 0;
    for (int i = 0; i < n; i++)
        cin >> v[i];
    while (i < n)
    {
        if (v[i] == 0 && i - j + 1 == k)
        {
            maxPeak++;
            j = i + 2;
            i++;
        }
        else if (v[i] == 1)
            j = i + 1;
        i++;
    }
    cout << maxPeak << '\n';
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