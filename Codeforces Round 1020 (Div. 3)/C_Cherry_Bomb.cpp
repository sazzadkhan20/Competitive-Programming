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
        vector<int> a(n), b(n);
        int bNegativeOneCount = 0, aMaxval = INT_MIN, val1 = INT_MIN, val2 = INT_MAX;
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
            if (a[i] > aMaxval)
            {
                aMaxval = a[i];
            }
        }
        for (int i = 0; i < n; i++)
        {
            cin >> b[i];
            if (b[i] == -1)
            {
                bNegativeOneCount++;
            }
            else
            {
                if (b[i] + a[i] > val1)
                {
                    val1 = b[i] + a[i];
                }
                if (b[i] + a[i] < val2)
                {
                    val2 = b[i] + a[i];
                }
            }
        }
        // cout << aMaxval << endl;
        if (bNegativeOneCount < n)
        {
            bool flag = true;
            for (int i = 0; i < n; i++)
            {
                if (b[i] != -1)
                {
                    if (b[i] + a[i] > k || b[i] + a[i] != val1 || b[i] + a[i] != val2 || b[i] + a[i] < aMaxval)
                    {
                        flag = false;
                        break;
                    }
                }
            }
            if (!flag)
            {
                cout << 0 << '\n';
            }
            else
            {
                cout << 1 << '\n';
            }
        }
        else
        {
            int val = k - aMaxval;
            val += 2;
            cout << val << '\n';
        }
    }
}