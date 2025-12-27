#include <bits/stdc++.h>
#define ll long long int

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, q;
    cin >> n >> q;
    vector<ll> v(n);
    vector<ll> prefix_sum(n);
    int l, r;

    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
    prefix_sum[0] = v[0];

    for (int i = 1; i < n; i++)
    {
        prefix_sum[i] = prefix_sum[i - 1] + v[i];
    }

    while (q--)
    {
        cin >> l >> r;
        l--;
        r--;
        if (l == 0)
            cout << prefix_sum[r] << endl;
        else
            cout << prefix_sum[r] - prefix_sum[l - 1] << endl;
    }
}