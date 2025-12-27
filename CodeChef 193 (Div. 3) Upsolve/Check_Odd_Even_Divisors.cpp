/**
 *    author:  sazzad
 *    created: 02.07.2025 20:48:09
 **/
#include <bits/stdc++.h>

using namespace std;

#define ll long long int
#define pa pair<int, int>
#define pa2 pair<ll, ll>
const int N = 1e5 + 5;

void solve()
{
    int odd, even;
    cin >> odd >> even;
    if (odd == 0)
    {
        cout << "No";
    }
    else if (even % odd == 0)
    {
        cout << "Yes";
    }
    else
    {
        cout << "No";
    }
    cout << '\n';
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