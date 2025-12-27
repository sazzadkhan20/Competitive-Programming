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
        int minElement = INT_MAX, maxElement = INT_MIN;
        for (int i = 0; i < n; i++)
        {
            int x;
            cin >> x;
            if (x < minElement)
            {
                minElement = x;
            }
            if (x > maxElement)
            {
                maxElement = x;
            }
        }
        if (minElement == maxElement || n == 1)
        {
            cout << 0 << '\n';
        }
        else
        {
            cout << maxElement - minElement - 1 << '\n';
        }
    }
}