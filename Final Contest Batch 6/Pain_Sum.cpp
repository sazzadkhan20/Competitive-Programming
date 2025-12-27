#include <bits/stdc++.h>
#define ll long long int

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n, q;
    cin >> n >> q;
    while (q--)
    {
        ll l, r;
        cin >> l >> r;
        l--;
        ll leftValue, rightValue;
        if (r % 3 != 0)
        {
            ll s = r % 3;
            r = r / 3 + 1;
            ll val = r * (3 - s);
            rightValue = ((r * (r + 1)) / 2) * 3 - val;
        }
        else
        {
            r = r / 3;
            rightValue = ((r * (r + 1)) / 2) * 3;
        }
        if (l % 3 != 0)
        {
            ll s = l % 3;
            l = l / 3 + 1;
            ll val = l * (3 - s);
            leftValue = ((l * (l + 1)) / 2) * 3 - val;
        }
        else
        {
            l = l / 3;
            leftValue = ((l * (l + 1)) / 2) * 3;
        }
        cout << rightValue - leftValue << "\n";
    }
}