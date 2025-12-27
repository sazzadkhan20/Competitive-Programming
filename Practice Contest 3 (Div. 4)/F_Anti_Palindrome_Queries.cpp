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
        vector<int> v(n + 1);
        map<int, vector<int>> mp;
        mp[0] = {0, 0, 0, 0};
        for (int i = 1; i <= n; i++)
        {
            cin >> v[i];
            vector<int> v1 = mp[i - 1];
            int a = v1[0];
            int b = v1[1];
            int c = v1[2];
            int d = v1[3];
            mp[i].push_back(a);
            mp[i].push_back(b);
            mp[i].push_back(c);
            mp[i].push_back(d);
            if (v[i] == 1)
            {
                mp[i][1]++;
            }
            else if (v[i] == 2)
            {
                mp[i][2]++;
            }
            else
            {
                mp[i][3]++;
            }
        }
        while (q--)
        {
            int l, r;
            cin >> l >> r;
            if (l == r || (r - l) % 2 == 0)
            {
                cout << "No\n";
            }
            else
            {
                if (l == 1)
                {
                    int oneCount = mp[r][1];
                    int twoCount = mp[r][2];
                    int threeCount = mp[r][3];
                    int maxValue = max(max(oneCount, twoCount), threeCount);
                    int div = (r - l + 1) / 2;
                    if (div >= maxValue)
                    {
                        cout << "Yes\n";
                    }
                    else
                    {
                        cout << "No\n";
                    }
                }
                else
                {
                    l--;
                    int oneCount = mp[r][1] - mp[l][1];
                    int twoCount = mp[r][2] - mp[l][2];
                    int threeCount = mp[r][3] - mp[l][3];
                    int maxValue = max(max(oneCount, twoCount), threeCount);
                    int div = (r - l) / 2;
                    if (div >= maxValue)
                    {
                        cout << "Yes\n";
                    }
                    else
                    {
                        cout << "No\n";
                    }
                }
            }
        }
    }
}