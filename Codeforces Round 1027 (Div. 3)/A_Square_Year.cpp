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
        int n;
        cin >> n;
        int val = -1;
        if (n == 0)
        {
            cout << 0 << ' ' << 0 << '\n';
            continue;
        }
        for (int i = 1; i * i <= n; i++)
        {
            if (i * i == n)
            {
                val = i;
                break;
            }
        }
        if (val == -1)
        {
            cout << -1 << '\n';
        }
        else
        {
            if (val % 2 == 0)
            {
                cout << (val / 2) - 1 << ' ' << (val / 2) + 1 << '\n';
            }
            else
            {
                val--;
                cout << val / 2 << ' ' << val / 2 + 1 << '\n';
            }
        }
    }
}