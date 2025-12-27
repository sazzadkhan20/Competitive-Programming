#include <bits/stdc++.h>
#define ll long long int

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int testCase;
    cin >> testCase;
    // cout<<100000000 *
    while (testCase--)
    {
        ll n;
        cin >> n;
        vector<ll> v(n);
        ll k = n;
        for (int i = 0; i < n; i++)
        {
            cin >> v[i];
        }
        sort(v.begin(), v.end());
        if (v[0] == 1)
        {
            cout << 0 << '\n';
        }
        else
        {
            n--;
            cout << (--v[n] * n * v[n]) % 998244353 << '\n';
        }
    }
}