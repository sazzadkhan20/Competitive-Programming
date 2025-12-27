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
        int n, m, a, b;
        cin >> n >> m >> a >> b;
        int steps = 0;
        if (n / 2 == a && a != 1)
            a--;
        if (m / 2 == b && b != 1)
            b--;
        while (n != 1 || m != 1)
        {
            if (n - a >= m - b)
            {
                n -= a;
            }
            else
            {
                m -= b;
            }
            if (n == 1)
            {
                a = 1;
            }
            else
            {
                a = n / 2;
                // a--;
            }
            if (m == 1)
                b = 1;
            else
            {
                b = m / 2;
                // b--;
            }
            // cout << n << ' ' << m << endl;
            steps++;
        }
        cout << steps << '\n';
    }
}