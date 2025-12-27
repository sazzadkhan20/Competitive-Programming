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
        int n, m;
        cin >> n >> m;
        vector<int> v(n);
        int maxValue = INT_MIN;
        for (int i = 0; i < n; i++)
        {
            cin >> v[i];
        }
        for (int i = 0; i < m; i++)
        {
            int x;
            cin >> x;
            if (x > maxValue)
            {
                maxValue = x;
            }
        }
        int idx = n - maxValue;
        sort(v.begin() + idx, v.end());
        for (int i = 0; i < n; i++)
        {
            cout << v[i] << ' ';
        }
        cout << '\n';
    }
}