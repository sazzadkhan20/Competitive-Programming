#include <bits/stdc++.h>
#define ll long long int

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc;
    cin >> tc;
    while (tc--)
    {
        int n;
        cin >> n;
        map<ll, ll> mp;
        ll mintime = 0;
        bool flag = false;
        for (int i = 0; i < n; i++)
        {
            ll x;
            cin >> x;
            mp[x]++;
        }
        auto it = --mp.end();
        int count = 0;
        while (it != mp.begin())
        {
            count++;
            // cout << it->first << " " << it->second << endl;
            if (it->second >= it->first || mp.size() - count <= it->first)
            {
                // cout << "asi\n";
                mintime += it->first;
                flag = true;
                break;
            }
            else
            {
                mintime += it->second;
            }
            it--;
        }
        if (!flag)
        {
            // cout << it->first << " " << it->second << endl;
            if (it->second >= it->first || mp.size() - count >= it->first)
            {
                mintime += it->first;
            }
            else
            {
                mintime += it->second;
            }
        }
        cout << mintime << '\n';
    }
}