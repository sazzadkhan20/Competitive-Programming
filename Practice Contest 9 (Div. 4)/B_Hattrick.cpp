/**
 *    author:  sazzad
 *    created: 24.06.2025 22:05:35
 **/
#include <bits/stdc++.h>

using namespace std;

#define ll long long int
#define pa pair<int, int>
#define pa2 pair<ll, ll>
const int N = 1e5 + 5;

void solve()
{
    vector<char> v(6);
    bool flag = false;
    for (int i = 0; i < 6; i++)
    {
        cin >> v[i];
    }
    for (int i = 0; i < 4; i++)
    {
        if (v[i] == 'W' && v[i] == v[i + 1] && v[i] == v[i + 2])
        {
            cout << "YES\n";
            flag = true;
            break;
        }
    }
    if (!flag)
        cout << "NO\n";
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