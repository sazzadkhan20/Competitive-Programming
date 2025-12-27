/**
 *    author:  sazzad
 *    created: 19.10.2025 20:45:31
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
    int n, k;
    string s;
    cin >> n >> k >> s;
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        if (s[i] == '1')
        {
            int j = i - 1, p = k;
            bool flag = false;
            while (p > 1 && j >= 0)
            {
                if (s[j] == '1')
                {
                    flag = true;
                    break;
                }
                j--;
                p--;
            }
            if (!flag)
                count++;
        }
    }
    cout << count << '\n';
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