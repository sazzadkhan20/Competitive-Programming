#include <bits/stdc++.h>

using namespace std;
const int N = 105;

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
        int a[N], b[N];
        int dayCount = 0;
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        for (int i = 0; i < n; i++)
        {
            cin >> b[i];
        }
        for (int i = 0; i < n; i++)
        {
            if (a[i] < b[i])
            {
                if (2 * a[i] >= b[i])
                {
                    dayCount++;
                }
            }
            else if (a[i] > b[i])
            {
                if (2 * b[i] >= a[i])
                {
                    dayCount++;
                }
            }
            else
            {
                dayCount++;
            }
        }
        cout << dayCount << '\n';
    }
}