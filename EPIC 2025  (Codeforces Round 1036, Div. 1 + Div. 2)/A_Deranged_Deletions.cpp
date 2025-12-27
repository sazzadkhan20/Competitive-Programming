/**
 *    author:  sazzad
 *    created: 06.07.2025 20:44:57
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
    vector<int> v(n);
    bool flag = true;
    int a, b;
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
        if (i != 0 && v[i - 1] > v[i])
        {
            flag = false;
            a = v[i - 1], b = v[i];
        }
    }
    if (flag)
    {
        cout << "No\n";
    }
    else
    {
        cout << "Yes\n";
        cout << 2 << '\n';
        cout << a << ' ' << b << '\n';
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