/**
 *    author:  sazzad
 *    created: 28.08.2025 20:40:30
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

bool res(int a, int b)
{
    for (int i = 2; i <= a; i += 2)
    {
        if (b == 0 && i + 1 <= a)
        {
            // cout << i << endl;
            return false;
        }
        b--;
    }
    return true;
}

void solve()
{
    int a, b, c, d;
    cin >> a >> b >> c >> d;
    if (res(max(a, b), min(a, b)) && res(max(c - a, d - b), min(c - a, d - b)))
        cout << "YES";
    else
        cout << "NO";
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