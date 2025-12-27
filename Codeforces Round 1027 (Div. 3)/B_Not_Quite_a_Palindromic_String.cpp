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
        int zeroCount = 0, oneCount = 0;
        for (int i = 0; i < n; i++)
        {
            if (s[i] == '0')
                zeroCount++;
            else
                oneCount++;
        }
        while (true)
        {
            if (k == 0)
            {
                if (zeroCount == oneCount)
                    cout << "YES\n";
                else
                    cout << "NO\n";
                break;
            }
            else
            {
                if (zeroCount >= oneCount)
                {
                    zeroCount -= 2;
                }
                else
                {
                    oneCount -= 2;
                }
            }
            k--;
        }
    }
}