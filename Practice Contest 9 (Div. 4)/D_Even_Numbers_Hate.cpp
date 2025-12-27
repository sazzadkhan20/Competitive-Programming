/**
 *    author:  sazzad
 *    created: 24.06.2025 22:46:06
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
    int oddCount = 0, evenCount = 0;
    int ans = 0;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        if (x % 2 != 0)
            oddCount++;
        else
            evenCount++;
    }
    if (oddCount != 0)
    {
        if (evenCount == 0)
            ans = (oddCount + 1) / 2;
        else
        {
            ans += evenCount + 1;
            ans += (oddCount - 1) / 2;
        }
    }
    cout << ans << '\n';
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