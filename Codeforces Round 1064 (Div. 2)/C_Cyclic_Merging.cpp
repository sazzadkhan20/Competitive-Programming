/**
 *    author:  sazzad
 *    created: 16.11.2025 22:09:10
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
    map<int, int> mp;
    multiset<pa> ms;
    ll totalCost = 0;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        mp[i] = x;
        ms.insert({x, i});
    }
    while (ms.size() > 1 && mp.size() > 1)
    {
        auto min = ms.begin();
        auto it = mp.find(min->second);
        if (it == mp.begin())
        {
            int mx1 = max(it->second, (--mp.end())->second);
            int mx2 = max(it->second, (++it)->second);
            if (mx1 <= mx2)
            {
                totalCost += mx1;
                ms.erase({(--mp.end())->second, (--mp.end())->first});
                mp.erase((--mp.end()));
                mp[min->second] = mx1;
                ms.insert({mx1, min->second});
                ms.erase({(mp.begin())->second, min->second});
            }
            else
            {
                totalCost += mx2;
                ms.erase({it->second, it->first});
                mp.erase(it);
                mp[min->second] = mx2;
                ms.insert({mx2, min->second});
                ms.erase({(mp.begin())->second, min->second});
            }
        }
        else
        {
            int mx1 = max(it->second, (--it)->second);
            it++;
            int mx2 = max(it->second, (++it)->second);
            if (mx1 <= mx2)
            {
                totalCost += mx1;
                it--;
                it--;
                ms.erase({it->second, it->first});
                mp.erase(it);
                mp[min->second] = mx1;
                ms.insert({mx1, min->second});
                ms.erase({(++it)->second, min->second});
            }
            else
            {
                totalCost += mx2;
                ms.erase({it->second, it->first});
                mp.erase(it);
                mp[min->second] = mx2;
                ms.insert({mx2, min->second});
                ms.erase({(--it)->second, min->second});
            }
        }
    }
    cout << totalCost << '\n';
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