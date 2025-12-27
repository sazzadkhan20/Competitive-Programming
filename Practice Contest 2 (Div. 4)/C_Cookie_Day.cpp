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
        int n, k;
        cin >> n >> k;
        int minWasteCookies = INT_MAX;
        for (int i = 0; i < n; i++)
        {
            int x;
            cin >> x;
            if (x >= k)
            {
                int val = x % k;
                minWasteCookies = min(minWasteCookies, val);
            }
        }
        if (minWasteCookies == INT_MAX)
        {
            cout << -1 << '\n';
        }
        else
        {
            cout << minWasteCookies << '\n';
        }
    }
}