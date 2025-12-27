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
        int n;
        cin >> n;
        vector<ll> p(n), q(n);
        for (int i = 0; i < n; i++)
        {
            cin >> p[i];
        }
        for (int i = 0; i < n; i++)
        {
            cin >> q[i];
        }
        // ll ans = pow(2, 62);
        int i = 0, j = 0, k = 0;
        while (k < n)
        {
            i = 0, j = k;
            ll val = INT_MIN;
            while (i <= k)
            {
                if (p[i] > 63 || q[j] > 63)
                {
                    val = 998244353;
                    break;
                }
                ll val1 = pow(2, p[i]), val2 = pow(2, q[j]);
                val = max((val1 + val2) % 998244353, val);
                i++, j--;
            }
            cout << val << ' ';
            k++;
        }
        cout << '\n';
    }
}