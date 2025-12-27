#include <bits/stdc++.h>
#define ll long long int

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc;
    cin >> tc;
    while (tc--)
    {
        ll n;
        cin >> n;
        ll prevVal, cost;
        int count = 0;
        for (int i = 0; i < n; i++)
        {
            ll x;
            cin >> x;
            if (i == 0)
            {
                count++;
                cost = x * (n - 1);
            }
            else
            {
                if (x != prevVal)
                {
                    count = 1;
                    cost = min(x * (n - 1), cost);
                }
                else
                {
                    count++;
                    cost = min(x * (n - count), cost);
                }
            }
            prevVal = x;
        }
        cout << cost << '\n';
    }
}