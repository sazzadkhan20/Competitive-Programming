/**
 *    author:  sazzad
 *    created: 13.07.2025 21:24:34
 **/
#include <bits/stdc++.h>

using namespace std;

#define ll long long int
#define pa pair<int, int>
#define pa2 pair<ll, ll>
#define nl cout << '\n'
const int N = 1e5 + 5;

void solve()
{
    int n;
    cin >> n;
    vector<ll> v(n);
    priority_queue<ll, vector<ll>, greater<ll>> pq;
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
        pq.push(v[i]);
    }
    ll minCost = min(v[0], v[n - 1]);
    ll v1 = pq.top();
    pq.pop();
    minCost = min(minCost, v1 + pq.top());
    cout << minCost;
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