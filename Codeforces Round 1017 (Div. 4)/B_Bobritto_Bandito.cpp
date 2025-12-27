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
        int n, m, l, r;
        cin >> n >> m >> l >> r;
        if (n == m)
        {
            cout << l << " " << r << '\n';
            continue;
        }
        int p = 0, q = 0;
        int counter = 0;
        while (m--)
        {
            if (counter % 2 == 0)
            {
                if (l == p)
                    q++;
                else
                    p--;
            }
            else
            {
                if (r == q)
                    p--;
                else
                    q++;
            }
            counter++;
        }
        cout << p << " " << q << '\n';
    }
}