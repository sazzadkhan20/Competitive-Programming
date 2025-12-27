/**
 *    author:  sazzad
 *    created: 25.06.2025 20:33:56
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
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        if (x == 1)
            oddCount++;
        else
            evenCount++;
    }
    if (evenCount == n || oddCount == n)
    {
        cout << 0 << '\n';
    }
    else if (evenCount >= oddCount / 2 && oddCount % 2 == 0)
    {
        cout << oddCount / 2 << '\n';
    }
    else
    {
        cout << evenCount << '\n';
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