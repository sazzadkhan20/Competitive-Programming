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
        ll n, m;
        cin >> n >> m;
        ll totalEdges = (n * (n - 1)) / 2;
        ll val = totalEdges - m;
        if (n - 1 <= val)
        {
            cout << 0 << '\n';
        }
        else
        {
            ll ans = n - 1 - val;
            cout << ans << '\n';
        }
    }
}