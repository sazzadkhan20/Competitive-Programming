/**
 *    author:  sazzad
 *    created: 06.07.2025 22:08:45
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
    int lowestElement = INT_MAX;
    bool flag = true;
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
        if (i != 0 && v[i] % v[i - 1] != 0)
        {
            flag = false;
        }
        lowestElement = min(lowestElement, v[i]);
    }
    if (flag)
    {
        cout << 1 << '\n';
    }
    else
    {
        int x;
        for (int i = 2; i <= 100; i++)
        {
            flag = true;
            for (int j = 1; j < n; j++)
            {
                int val = v[j] / i;
                if (v[i] % v[i - 1] != 0 && v[i] % val != 0)
                {
                    flag = false;
                    break;
                }
            }
            if (flag)
            {
                x = i;
                break;
            }
        }
        cout << x << '\n';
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