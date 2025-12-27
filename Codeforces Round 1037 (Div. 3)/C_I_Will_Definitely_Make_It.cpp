/**
 *    author:  sazzad
 *    created: 17.07.2025 21:05:05
 **/
#include <bits/stdc++.h>

using namespace std;

#define ll long long int
#define pa pair<int, int>
#define pa2 pair<ll, ll>
const int N = 1e5 + 5;

void solve()
{
    int n, k;
    cin >> n >> k;
    map<ll, bool> mp;
    ll value;
    ll time = 0;
    bool flag = true;
    for (int i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        if (i == k - 1)
            value = x;
        mp[x] = true;
    }
    auto it = mp.find(value);
    while (it != mp.end())
    {
        auto temp = it;
        if ((++temp) != mp.end())
        {
            if (temp->first - (--temp)->first > abs(time - temp->first))
            {
                flag = false;
                break;
            }
            time += (++temp)->first - (--temp)->first;
        }
        else
        {
            break;
        }
        it++;
    }
    if (flag)
        cout << "YES\n";
    else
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