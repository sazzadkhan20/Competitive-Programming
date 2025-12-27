/**
 *    author:  sazzad
 *    created: 10.08.2025 22:13:01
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
    cin >> n >> k;
    vector<int> v(n);
    multiset<int> ms;
    bool flag = true;
    for (int i = 0; i < n; i++)
        cin >> v[i];
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        ms.insert(x);
    }
    for (int i = 0; i < n; i++)
    {
        while (true)
        {
            if (ms.find(abs(v[i])) != ms.end())
            {
                auto it = ms.find(abs(v[i]));
                ms.erase(it);
                break;
            }
            else if (abs(v[i]) > *(--ms.end()))
            {
                flag = false;
                break;
            }
            v[i] -= k;
        }
        if (!flag)
            break;
    }
    if (flag)
        cout << "YES";
    else
        cout << "NO";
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