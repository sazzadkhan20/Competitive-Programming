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
        int n;
        cin >> n;
        int minValue = INT_MAX;
        while (n--)
        {
            int x, y;
            cin >> x >> y;
            if (x >= 7)
            {
                minValue = min(minValue, y);
            }
        }
        if (minValue == INT_MAX)
        {
            cout << -1 << '\n';
        }
        else
        {
            cout << minValue << '\n';
        }
    }
}