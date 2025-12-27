/**
 *    author:  sazzad
 *    created: 13.09.2025 22:05:10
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
    vector<int> odd;
    ll sum = 0;
    ll ans = 0;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        if (x % 2 == 0)
            sum += x;
        else
            odd.push_back(x);
    }
    if (odd.size() == 0)
        ans = 0;
    else
    {
        sort(odd.rbegin(), odd.rend());
        ans += sum;
        int i = 0, j = odd.size() - 1;
        while (i <= j)
        {
            ans += odd[i];
            i++;
            j--;
        }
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