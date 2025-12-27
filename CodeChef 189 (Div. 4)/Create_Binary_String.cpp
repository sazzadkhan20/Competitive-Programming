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
        ll n, a, b, c, d;
        cin >> n >> a >> b >> c >> d;
        if (n % 2 != 0)
        {
            if (n == 1)
            {
                cout << max(a, b) << '\n';
            }
            else
            {
                ll val = n / 2;
                ll ans1 = val * a + (val + 1) * b + (n - 2) * c + (n - 2) * d;
                ll ans2 = (val + 1) * a + val * b + (n - 2) * c + (n - 2) * d;
                cout << max(ans1, ans2) << '\n';
            }
        }
        else
        {
            if (n == 2)
            {
                ll ans1 = a + b + c;
                ll ans2 = a + b + d;
                cout << max(ans1, ans2) << '\n';
            }
            else
            {
                ll zeroCount = n / 2;
                ll val = (zeroCount * (zeroCount + 1)) / 2;
                ll val2 = (zeroCount * (zeroCount - 1)) / 2;
                ll ans1 = zeroCount * a + zeroCount * b + (val * c) + (val2 * d);
                ll ans2 = zeroCount * a + zeroCount * b + (val2 * c) + (val * d);
                cout << max(ans1, ans2) << '\n';
            }
        }
    }
}