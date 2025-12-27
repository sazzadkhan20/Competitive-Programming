#include <bits/stdc++.h>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int testCase;
    cin >> testCase;
    while (testCase--)
    {
        int n, q;
        cin >> n >> q;
        vector<int> v(n);
        map<int, int> mp;
        for (int i = 0; i < n; i++)
        {
            cin >> v[i];
        }
        int sum = 0;
        for (int i = 1; i < n; i++)
        {
            sum += v[i - 1] + v[i];
            mp[sum] = i;
        }
        while (q--)
        {
            int x;
            cin >> x;
            auto it = mp.find(x);
            if (it == mp.end())
            {
                cout << -1 << '\n';
            }
            else
            {
                int idx = it->second;
                for (int i = 0; i <= idx; i++)
                {
                    cout << v[i] << ' ';
                }
                cout << '\n';
            }
        }
    }
}