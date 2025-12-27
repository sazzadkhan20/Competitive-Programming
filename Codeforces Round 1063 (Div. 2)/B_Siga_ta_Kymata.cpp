/**
 *    author:  sazzad
 *    created: 10.11.2025 21:31:21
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
    string x;
    cin >> n;
    vector<int> p(n);
    map<int, int> mp;
    for (int i = 0; i < n; i++)
    {
        cin >> p[i];
        mp[p[i]] = i + 1;
    }
    cin >> x;
    if (x[0] == '1' || x[n - 1] == '1')
        cout << -1 << '\n';
    else
    {
        bool flag = true;
        map<int, bool> temp;
        vector<pa> ans;
        while (mp.size() > 1)
        {
            auto it1 = mp.begin();
            auto it2 = (--mp.end());
            int minIdx = min(it1->second, it2->second);
            int maxIdx = max(it1->second, it2->second);
            bool tempFlag = false;
            if (x[minIdx - 1] == '1' || x[maxIdx - 1] == '1')
            {
                flag = false;
                cout << -1 << '\n';
                break;
            }
            for (int i = minIdx - 1; i < maxIdx; i++)
            {
                if (x[i] == '1')
                {
                    tempFlag = true;
                    x[i] = '0';
                }
                mp.erase(p[i]);
            }
            if (tempFlag)
                ans.push_back({minIdx, maxIdx});
        }
        if (flag)
        {
            if (ans.size() <= 5)
            {
                cout << ans.size() << '\n';
                for (auto a : ans)
                    cout << a.first << ' ' << a.second << '\n';
            }
            else
                cout << -1 << '\n';
        }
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