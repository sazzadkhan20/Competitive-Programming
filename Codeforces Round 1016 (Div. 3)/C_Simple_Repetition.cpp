#include <bits/stdc++.h>
#define ll long long int

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int testCase;
    cin >> testCase;
    while (testCase--)
    {
        ll n, k;
        cin >> n >> k;
        if (n != 2 && n % 2 == 0)
        {
            cout << "NO\n";
        }
        else if (n == 1)
        {
            if (k == 2)
                cout << "YES\n";
            else
                cout << "NO\n";
        }
        else
        {
            if (k == 1)
            {
                bool flag = false;
                for (ll i = 2; i * i <= n; i++)
                {
                    if (n % i == 0)
                    {
                        flag = true;
                        break;
                    }
                }
                if (!flag)
                    cout << "YES\n";
                else
                    cout << "NO\n";
            }
            else
            {
                cout << "NO\n";
            }
        }
    }
}