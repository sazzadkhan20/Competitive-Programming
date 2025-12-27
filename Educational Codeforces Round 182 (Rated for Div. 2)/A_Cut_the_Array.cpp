/**
 *    author:  sazzad
 *    created: 15.09.2025 20:37:40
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
    int s1 = 0;
    for (int i = 0; i < n; i++)
        cin >> v[i];
    for (int i = 0; i < n; i++)
    {
        int s2 = 0;
        s1 += v[i];
        for (int j = i + 1; j < n; j++)
        {
            s2 += v[j];
            int s3 = 0;
            for (int k = j + 1; k < n; k++)
                s3 += v[k];
            if (s1 % 3 == s2 % 3 && s2 % 3 == s3 % 3)
            {
                cout << i + 1 << ' ' << j + 1;
                nl;
                return;
            }
            else if (s1 % 3 != s2 % 3 && s1 % 3 != s3 % 3 && s2 % 3 != s3 % 3)
            {
                cout << i + 1 << ' ' << j + 1;
                nl;
                return;
            }
        }
    }
    cout << 0 << ' ' << 0;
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