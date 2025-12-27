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
        cin >> n >> k;
        vector<int> chocolates(n);
        int totalChocolates = 0;
        for (int i = 0; i < n; i++)
        {
            cin >> chocolates[i];
            totalChocolates += chocolates[i];
        }
        if (totalChocolates < n)
        {
            cout << "NO\n";
        }
        else
        {
            int div = totalChocolates % n;
            if (div == 0)
            {
                cout << "YES\n";
            }
            else
            {
                bool flag = false;
                while (k--)
                {
                    div -= n;
                    if (div <= 0)
                    {
                        cout << "YES\n";
                        flag = true;
                        break;
                    }
                }
                if (!flag)
                {
                    cout << "NO\n";
                }
            }
        }
    }
}