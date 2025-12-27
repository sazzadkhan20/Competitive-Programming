#include <bits/stdc++.h>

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
        int m = 2 * n + 1;
        vector<int> v(m);
        map<int, int> twoMap;
        // int operation = 0;
        for (int i = 1; i < m; i++)
        {
            cin >> v[i];
        }
        for (int i = 1; i < m - 1; i += 2)
        {
            if (v[i] == v[i + 1] && twoMap.find(v[i]) == twoMap.end())
            {
                twoMap[v[i]] = i;
            }
        }
        if (twoMap.size() == n)
        {
            cout << 0 << '\n';
            continue;
        }
        else
        {
            map<int, int> oneMap, oneMap2;
            for (int i = 1; i < m; i += 2)
            {
                if (twoMap.find(v[i]) == twoMap.end())
                {
                    if (oneMap.find(v[i]) == oneMap.end())
                    {
                        oneMap[v[i]] = i;
                    }
                    else
                    {
                        if (twoMap.find(v[i + 1]) == twoMap.end() && oneMap.find(v[i + 1]) == oneMap.end())
                        {
                            oneMap[v[i + 1]] = i;
                        }
                    }
                }
                else
                {
                    if (twoMap.find(v[i + 1]) == twoMap.end() && oneMap.find(v[i + 1]) == oneMap.end())
                    {
                        oneMap[v[i + 1]] = i;
                    }
                }
            }
            for (int i = m - 1; i > 0; i -= 2)
            {
                if (twoMap.find(v[i]) == twoMap.end())
                {
                    if (oneMap2.find(v[i]) == oneMap2.end())
                    {
                        oneMap2[v[i]] = i;
                    }
                    else
                    {
                        if (twoMap.find(v[i - 1]) == twoMap.end() && oneMap2.find(v[i - 1]) == oneMap2.end())
                        {
                            oneMap2[v[i - 1]] = i;
                        }
                    }
                }
                else
                {
                    if (twoMap.find(v[i - 1]) == twoMap.end() && oneMap2.find(v[i - 1]) == oneMap2.end())
                    {
                        oneMap2[v[i - 1]] = i;
                    }
                }
            }
            int val;
            if (oneMap2.size() >= oneMap.size())
            {
                val = oneMap2.size();
            }
            else
            {
                val = oneMap.size();
            }
            cout << (m - 1) - ((twoMap.size() * 2) + val) << '\n';
        }
    }
}