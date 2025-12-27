#include <bits/stdc++.h>
#define ll long long int

using namespace std;

ll fun(int &i, int n, ll x, vector<ll> a, vector<ll> b)
{
    ll tempOperations = 0;
    ll tempK = x;
    while (i < n)
    {
        if (b[i] <= tempK)
        {
            tempOperations++;
            tempK--;
        }
        else if (a[i] > tempK)
        {
            i--;
            break;
        }
        i++;
    }
    return tempOperations;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc;
    cin >> tc;
    while (tc--)
    {
        int n;
        ll x;
        cin >> n >> x;
        vector<ll> a(n), b(n);
        for (int i = 0; i < n; i++)
            cin >> a[i];
        for (int i = 0; i < n; i++)
            cin >> b[i];
        int i = 0;
        ll k = x;
        ll operations = 0;
        while (i < n)
        {
            if (b[i] <= k)
            {
                operations++;
                k--;
            }
            else if (a[i] > k)
            {
                // cout << i << "\n";
                ll ans = fun(i, n, x, a, b);
                if (i == n && ans == 0)
                {
                    operations = 0;
                    break;
                }
                operations = ans + 1;
                // k = x;
                //  cout << i << endl;
            }
            // else if (i == n - 1 && a[i] == x)
            // {
            //     operations = 0;
            // }
            i++;
        }
        cout << operations << '\n';
    }
}