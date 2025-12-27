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
        string s;
        cin >> n >> s;
        bool flag = true;
        vector<bool> v(n + 1, false);
        for (int i = 0; i < n; i++)
        {
            if (s[i] == '0')
            {
                if (i == 0)
                {
                    if (s[i + 1] == '1')
                    {
                        v[i + 1] = true;
                    }
                    else
                    {
                        flag = false;
                        break;
                    }
                }
                else if (i == n - 1)
                {
                    if (s[i - 1] == '1' && !v[i - 1])
                    {
                        v[i - 1] = true;
                    }
                    else
                    {
                        flag = false;
                        break;
                    }
                }
                else if (s[i - 1] == '1' && !v[i - 1])
                {
                    v[i - 1] = true;
                }
                else if (s[i + 1] == '1')
                {
                    v[i + 1] = true;
                }
                else
                {
                    flag = false;
                    break;
                }
            }
        }
        if (flag)
        {
            cout << "Yes\n";
        }
        else
        {
            cout << "No\n";
        }
    }
}