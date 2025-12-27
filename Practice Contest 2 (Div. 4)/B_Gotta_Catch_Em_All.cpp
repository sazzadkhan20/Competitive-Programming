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
        int n, x, y;
        cin >> n >> x >> y;
        int totalCoins = 0;
        for (int i = 0; i < n; i++)
        {
            int val;
            cin >> val;
            if (val * x >= y)
            {
                totalCoins += y;
            }
            else
            {
                totalCoins += (val * x);
            }
        }
        cout << totalCoins << '\n';
    }
}