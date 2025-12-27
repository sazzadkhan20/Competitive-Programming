/**
 *    author:  sazzad
 *    created: 23.07.2025 21:02:32
 **/
#include <bits/stdc++.h>

using namespace std;

#define ll long long int
#define pa pair<int, int>
#define pa2 pair<ll, ll>
#define pa3 pair<ll, int>
#define nl cout << '\n'
const int N = 1e5 + 5;

bool cmp(pa l, pa r)
{
    return l.first > r.first;
}

void solve()
{
    int n;
    cin >> n;
    vector<int> a(n);
    vector<pa> b(n);
    int ans = 0;
    for (int i = 0; i < n; i++)
        cin >> a[i];
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        b[i] = {x, i};
    }
    sort(b.begin(), b.end(), cmp);
    for (int i = 0; i < n; i++)
    {
        int temp = 0;
        for (int k = i; k < n; k++)
        {
            if (b[i].first >= b[k].first && a[b[k].second] > 0)
                temp += a[b[k].second];
        }
        ans = max(ans, temp - b[i].first);
    }
    cout << ans;
    nl;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc;
    cin >> tc;
    while (tc--)
    {
        solve();
    }
}