/**
 *    author:  sazzad
 *    created: 23.07.2025 20:31:30
 **/
#include <bits/stdc++.h>

using namespace std;

#define ll long long int
#define pa pair<int, int>
#define pa2 pair<ll, ll>
#define pa3 pair<ll, int>
#define nl cout << '\n'
const int N = 1e5 + 5;

void solve()
{
    int a, b;
    cin >> a >> b;
    if (a * 3 <= b)
        cout << "Rain";
    else
        cout << "Dry";
    nl;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
}