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
        int track = 0;
        bool flag = false;
        if (n >= m)
        {
            if (n <= k)
            {
                track = n;
                n = 0;
            }
            else
            {
                n -= k;
                track = k;
            }
        }
        else
        {
            if (m <= k)
            {
                track = m;
                m = 0;
            }
            else
            {
                m -= k;
                track = k;
            }
        }
        // cout << n << m << endl;
        // cout << track << endl;
        while (true)
        {
            if (n >= m)
            {
                if (flag)
                {
                    if (track + 1 > n)
                    {
                        cout << "Bob\n";
                        break;
                    }
                    else
                    {
                        track = n;
                        n = 0;
                    }
                }
                else
                {
                    if (track + 1 > n)
                    {
                        cout << "Alice\n";
                        break;
                    }
                    else
                    {
                        track = n;
                        n = 0;
                    }
                }
            }
            else
            {
                if (flag)
                {
                    if (track + 1 > m)
                    {
                        cout << "Bob\n";
                        break;
                    }
                    else
                    {
                        track = m;
                        m = 0;
                        // cout << track << endl;
                    }
                }
                else
                {
                    if (track + 1 > m)
                    {
                        cout << "Alice\n";
                        break;
                    }
                    else
                    {
                        track = m;
                        m = 0;
                        // cout << track << endl;
                    }
                }
            }
            flag = !flag;
        }
    }
}