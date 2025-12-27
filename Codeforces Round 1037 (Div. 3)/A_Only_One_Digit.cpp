/**
 *    author:  sazzad
 *    created: 17.07.2025 20:36:24
 **/
#include <bits/stdc++.h>

using namespace std;

#define ll long long int
#define pa pair<int, int>
#define pa2 pair<ll, ll>
const int N = 1e5 + 5;

void solve()
{
    int n;
    cin >> n;
    int minValue = INT_MAX;
    string s = to_string(n);
    for (int i = 0; i < s.length(); i++)
    {
        int val = s[i] - '0';
        minValue = min(minValue, val);
    }
    cout << minValue << '\n';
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