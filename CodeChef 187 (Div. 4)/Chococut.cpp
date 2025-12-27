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
        int n, m, k;
        cin >> n >> m >> k;
        if (k == 0)
        {
            cout << n * m << '\n';
            continue;
        }
        int maxValue = 0;
        for (int i = 1; i <= n; i++)
        {
            if (i * m >= k)
                maxValue = max(maxValue, (n - i) * m);
        }
        for (int i = 1; i <= m; i++)
        {
            if (i * n >= k)
                maxValue = max(maxValue, (m - i) * n);
        }
        cout << maxValue << '\n';
    }
}