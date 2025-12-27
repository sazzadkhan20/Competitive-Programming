#include <bits/stdc++.h>
#define ll long long int

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int testCase;
    cin >> testCase;
    while (testCase--)
    {
        int n;
        cin >> n;
        map<int, ll> mp;
        map<ll, int> highElementMap;
        ll alicePoint = 0;
        for (int i = 0; i < 2 * n; i++)
        {
            ll x;
            cin >> x;
            mp[i] = x;
            highElementMap[x] = i;
        }

        // for (auto [key, value] : mp)
        // {
        //     cout << key << ' ' << value << '\n';
        // }
        // cout << '\n';
        // for (auto [key, value] : highElementMap)
        // {
        //     cout << key << ' ' << value << '\n';
        // }
        while (!mp.empty() && !highElementMap.empty())
        {
            // Alice
            auto it = --highElementMap.end();
            alicePoint += it->first;
            auto tempIt = mp.find(it->second);
            mp.erase(tempIt);
            highElementMap.erase(it);

            // Bob
            auto tempIt1 = mp.begin();
            highElementMap.erase(tempIt1->second);
            mp.erase(tempIt1);
        }
        cout << alicePoint << '\n';
    }
}