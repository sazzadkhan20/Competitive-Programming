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
        int n, k;
        string s;
        cin >> n >> k >> s;
        if (s[0] == '0')
        {
            cout << "NO\n";
        }
        else
        {
            int swipeRemain = k;
            bool flag = true;
            for (int i = 1; i < n; i++)
            {
                if (s[i] == '0')
                {
                    if (swipeRemain == 0)
                    {
                        cout << "NO\n";
                        flag = false;
                        break;
                    }
                    swipeRemain--;
                }
                else
                {
                    swipeRemain = k;
                }
            }
            if (flag)
            {
                cout << "YES\n";
            }
        }
    }
}