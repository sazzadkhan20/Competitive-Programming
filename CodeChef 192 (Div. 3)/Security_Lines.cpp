/**
 *    author:  sazzad
 *    created: 25.06.2025 20:59:24
 **/
#include <bits/stdc++.h>

using namespace std;

#define ll long long int
#define pa pair<int, int>
#define pa2 pair<ll, ll>
const int N = 1e5 + 5;

void solve()
{
    int n;
    cin >> n;
    int minTimeOperation = INT_MAX;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        if (i == 0)
        {
            minTimeOperation = x;
        }
        else
        {
            if ((x + 1) - i <= 0)
            {
                minTimeOperation = min(minTimeOperation, i);
            }
            else
            {
                minTimeOperation = min(minTimeOperation, i + (x - i) + 1);
            }
        }
    }
    cout << minTimeOperation << '\n';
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