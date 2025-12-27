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
        int n, k, d;
        cin >> n >> k >> d;
        vector<int> times(n);
        for (int i = 0; i < n; i++)
        {
            cin >> times[i];
        }
        if (n == k)
        {
            cout << 0 << '\n';
            continue;
        }
        sort(times.begin(), times.end());
        vector<int> v;
        for (int i = 0; i < n - k; i++)
        {
            v.push_back(times[i]);
        }
        int flowerCount = v.size();
        for (int i = 0; i < v.size(); i++)
        {
            if (d <= v[i])
                continue;
            int div = d / v[i];
            int ob = d % v[i];
            if (ob == 0)
            {
                flowerCount += div - 1;
            }
            else
            {
                flowerCount += div;
            }
        }
        cout << flowerCount << '\n';
    }
}