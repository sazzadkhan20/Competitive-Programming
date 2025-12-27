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
        int n, s;
        cin >> n >> s;
        int minValue = INT_MAX, maxValue = INT_MIN;
        for (int i = 0; i < n; i++)
        {
            int x;
            cin >> x;
            minValue = min(minValue, x);
            maxValue = max(maxValue, x);
        }
        if (maxValue == minValue && s == maxValue)
        {
            cout << 0 << '\n';
        }
        else if (s >= maxValue)
        {
            cout << s - minValue << '\n';
        }
        else if (s <= minValue)
        {
            cout << (maxValue - s) << '\n';
        }
        else if (maxValue - s <= s - minValue)
        {
            cout << (maxValue - s) + (maxValue - minValue) << '\n';
        }
        else
        {
            cout << (s - minValue) + (maxValue - minValue) << '\n';
        }
    }
}