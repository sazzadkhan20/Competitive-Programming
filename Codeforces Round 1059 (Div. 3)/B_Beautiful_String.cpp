/**
 *    author:  sazzad
 *    created: 17.10.2025 20:53:56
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

// 10011

void solve()
{
    int n;
    string s;
    cin >> n >> s;
    vector<int> v;
    for (int i = 0; i < n; i++)
        if (s[i] == '0')
            v.push_back(i + 1);
    cout << v.size() << '\n';
    for (auto val : v)
        cout << val << ' ';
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