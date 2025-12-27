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
        int n;
        cin >> n;
        vector<int> v(n);
        int oneCount = 0;
        bool flag = false;
        for (int i = 0; i < n; i++)
        {
            cin >> v[i];
            if (v[i] == 1)
            {
                oneCount++;
            }
        }
        for (int i = 0; i < n - 1; i++)
        {
            if (v[i] == 0 && v[i + 1] == 0)
            {
                flag = true;
                break;
            }
        }
        if (oneCount == n || flag)
        {
            cout << "YES\n";
        }
        else
        {
            cout << "NO\n";
        }
    }
}