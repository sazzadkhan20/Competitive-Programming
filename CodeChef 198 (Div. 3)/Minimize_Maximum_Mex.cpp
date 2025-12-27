/**
 *    author:  sazzad
 *    created: 06.08.2025 22:07:32
 **/
#include <bits/stdc++.h>

using namespace std;

#define ll long long int
#define pa pair<int, int>
#define pa2 pair<ll, ll>
#define pa3 pair<ll, int>
#define nl cout << '\n'
const int MOD = 1e9 + 7;
const int N = 1e5 + 5;

void solve()
{
    int n;
    cin >> n;
    vector<int> a(n), b(n);
    set<int> tempA, tempB;
    for (int i = 0; i < n; i++)
        cin >> a[i];
    for (int i = 0; i < n; i++)
        cin >> b[i];
    for (int i = 0; i < n; i++)
    {
        if (a[i] < b[i])
            swap(a[i], b[i]);
        tempA.insert(a[i]);
        tempB.insert(b[i]);
    }
    int count = 0;
    int ans1, ans2;
    for (auto val : tempA)
    {
        if (val != count)
            break;
        count++;
    }
    ans1 = count;
    count = 0;
    for (auto val : tempB)
    {
        if (val != count)
            break;
        count++;
    }
    ans2 = count;
    cout << max(ans1, ans2);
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