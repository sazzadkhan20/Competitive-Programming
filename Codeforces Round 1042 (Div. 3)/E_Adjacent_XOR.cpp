/**
 *    author:  sazzad
 *    created: 10.08.2025 21:22:01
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
    vector<int> a(n), b(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];
    for (int i = 0; i < n; i++)
        cin >> b[i];
    if (a[n - 1] != b[n - 1])
    {
        cout << "NO\n";
        return;
    }
    bool flag = false;
    for (int i = 0; i < n - 1; i++)
    {
        if (a[i] != b[i])
        {
            a[i] = (a[i] ^ a[i + 1]);
            if (a[i] != b[i])
            {
                cout << "NO\n";
                flag = true;
                break;
            }
        }
    }
    if (!flag)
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