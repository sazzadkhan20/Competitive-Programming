/**
 *    author:  sazzad
 *    created: 01.08.2025 20:05:00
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
    int n, x, y;
    string s;
    cin >> n >> x >> y >> s;
    if (x > n || y > n)
    {
        cout << "NO";
        nl;
        return;
    }
    int val1 = (s[x - 1] - 48);
    int val2 = (s[y - 1] - 48);
    if (val1 == 0 && val2 == 0)
    {
        cout << "NO";
    }
    else if (val1 == 0 || val2 == 0)
    {
        cout << "YES";
    }
    else if (val1 % val2 == 0 || val2 % val1 == 0)
        cout << "YES";
    else
        cout << "NO";
    nl;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
}