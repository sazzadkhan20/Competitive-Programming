/**
 *    author:  sazzad
 *    created: 24.10.2025 21:06:51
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

pa count_type(string s)
{
    int aCount = 0, bCount = 0;
    for (auto c : s)
    {
        if (c == 'A')
            aCount++;
        else
            bCount++;
    }
    return {aCount, bCount};
}

void solve()
{
    int n, q;
    string s;
    cin >> n >> q >> s;
    pa count = count_type(s);
    while (q--)
    {
        int a;
        cin >> a;
        if (count.first == n)
        {
            cout << a << '\n';
            continue;
        }
        int ans = 0;
        while (a > 0)
        {
            for (int i = 0; i < n; i++)
            {
                ans++;
                if (s[i] == 'B')
                    a /= 2;
                else
                    a--;
                if (a == 0)
                    break;
            }
        }
        cout << ans << '\n';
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