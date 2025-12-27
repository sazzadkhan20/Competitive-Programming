#include <bits/stdc++.h>

using namespace std;

int counter(string s, char c)
{
    int count = 0;
    for (char x : s)
    {
        if (x == c)
            count++;
    }
    return count;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int testCase;
    cin >> testCase;
    while (testCase--)
    {
        int n, k;
        cin >> n >> k;
        string s, t;
        cin >> s >> t;
        int sOneCount = 0, sZeroCount = 0;
        int tOneCount = 0, tZeroCount = 0;
        sOneCount = counter(s, '1');
        sZeroCount = counter(s, '0');
        tOneCount = counter(t, '1');
        tZeroCount = counter(t, '0');
        if (sOneCount != tOneCount || sZeroCount != tZeroCount)
        {
            cout << "NO\n";
        }
        else
        {
            int position = 0;
            for (int i = 0; i < n; i++)
            {
                if (s[i] != t[i])
                {
                    position++;
                }
            }
            if (position % 2 == 0)
                position /= 2;
            else
            {
                position /= 2;
                position++;
            }
            if (position > k)
            {
                cout << "NO\n";
            }
            else
            {
                int val = k - position;
                if (val % 2 == 0)
                {
                    cout << "YES\n";
                }
                else
                {
                    if (sOneCount >= 2 || sZeroCount >= 2)
                    {
                        cout << "YES\n";
                    }
                    else
                        cout << "NO\n";
                }
            }
        }
    }
}