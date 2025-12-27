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
        int n, k;
        string s;
        cin >> n >> k >> s;
        int swipeNum = 0;
        bool flag = true;
        for (int i = 0; i < n; i++)
        {
            if (s[i] == '0' && swipeNum == 0)
            {
                cout << "NO\n";
                flag = false;
                break;
            }
            else if (s[i] == '0')
            {
                swipeNum--;
            }
            else
            {
                swipeNum = k;
            }
        }
        if (flag)
        {
            cout << "YES\n";
        }
    }
}