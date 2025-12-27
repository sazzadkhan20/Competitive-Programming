#include <bits/stdc++.h>
#define ll long long int
#define pa pair<ll, ll>

using namespace std;

bool compare(pa l, pa r)
{
    return l.second < r.second;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc;
    cin >> tc;
    while (tc--)
    {
        ll n, c;
        cin >> n >> c;
        vector<ll> a(n), b(n), temp;
        vector<pa> v(n);
        vector<bool> v1(n + 1, false);
        for (int i = 0; i < n; i++)
            cin >> a[i];
        for (int i = 0; i < n; i++)
        {
            cin >> b[i];
            v[i] = {a[i], b[i]};
        }
        sort(v.begin(), v.end(), compare);
        ll totalCost = 0, ans;
        for (pa l : v)
        {
            if (!v1[l.first])
            {
                v1[l.first] = true;
                totalCost += l.second;
                temp.push_back(l.second);
            }
        }
        sort(temp.rbegin(), temp.rend());
        ll val = (c * temp.size()) - totalCost;
        if (val <= 0)
        {
            ans = 0;
        }
        else
        {
            ans = val;
        }
        for (int i = 0; i < temp.size(); i++)
        {
            totalCost -= temp[i];
            ll val1 = (c * (temp.size() - (i + 1))) - totalCost;
            ans = max(ans, val1);
        }

        cout << ans << '\n';
    }
}