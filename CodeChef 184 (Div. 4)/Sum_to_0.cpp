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
        if (n == 1)
        {
            cout << -1 << '\n';
        }
        else
        {
            if (n % 2 == 0)
            {
                for (int i = 1; i <= n; i++)
                {
                    if (i % 2 != 0)
                    {
                        cout << 3 << ' ';
                    }
                    else
                    {
                        cout << -3 << ' ';
                    }
                }
            }
            else
            {
                int div = n / 3;
                for (int i = 1; i <= div; i++)
                {
                    if (i == div && n % 3 == 1)
                    {
                        cout << 1 << ' ' << 2 << ' ' << -2 << ' ';
                    }
                    else
                    {
                        cout << 1 << ' ' << 2 << ' ' << -3 << ' ';
                    }
                }
                if (n % 3 == 1)
                {
                    cout << -1;
                }
                else if (n % 3 == 2)
                {
                    cout << 2 << ' ' << -2;
                }
            }
            cout << '\n';
        }
    }
}