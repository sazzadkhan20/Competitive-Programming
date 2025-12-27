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
        vector<int> a(n);
        int daysCount = 0;
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        for (int i = 0; i < n; i++)
        {
            int x;
            cin >> x;
            if (x >= a[i] && x <= 2 * a[i])
            {
                daysCount++;
            }
            else if (a[i] > x && a[i] <= 2 * x)
            {
                daysCount++;
            }
        }
        cout << daysCount << '\n';
    }
}