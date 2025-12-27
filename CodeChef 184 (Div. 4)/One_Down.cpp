#include <bits/stdc++.h>

using namespace std;

int zero_count(string s)
{
    int count = 0;
    for (auto c : s)
    {
        if (c == '0')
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
        int n;
        string s, t;
        cin >> n >> s >> t;
        if (s == t)
        {
            cout << "Yes\n";
        }
        else if (zero_count(s) == n)
        {
            cout << "No\n";
        }
        else
        {
            int pairCount = 0;
            bool flag = false;
            for (int i = 0; i < n; i++)
            {
                if (s[i] == '1' && t[i] == '0')
                {
                    pairCount++;
                }
                else if (s[i] == '0' && t[i] == '1')
                {
                    flag = true;
                    break;
                }
            }
            if (!flag && pairCount % 2 == 0)
            {
                cout << "Yes\n";
            }
            else
            {
                cout << "No\n";
            }
        }
    }
}