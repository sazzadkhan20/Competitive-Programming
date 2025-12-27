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
        int n, x;
        cin >> n >> x;
        if (n == 1)
        {
            cout << 0 << '\n';
        }
        else
        {
            vector<int> v;
            int val;
            if (x == n)
            {
                v.push_back(x - 1);
                val = x - 1;
            }
            else
            {
                v.push_back(x);
                val = x;
            }
            for (int i = 1; i < n; i++)
            {
                val++;
                if (val == n)
                {
                    val = 0;
                }
                v.push_back(val);
            }
            for (int i = n - 1; i >= 0; i--)
            {
                cout << v[i] << " ";
            }
            cout << '\n';
        }
    }
}