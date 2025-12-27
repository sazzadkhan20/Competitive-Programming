/**
 *    author:  sazzad
 *    created: 20.11.2025 21:22:15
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
    int aOne = 0, bOne = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        if (a[i] == 1)
            aOne++;
    }
    for (int i = 0; i < n; i++)
    {
        cin >> b[i];
        if (b[i] == 1)
            bOne++;
    }
    if (aOne % 2 && bOne % 2)
        cout << "Tie";
    else
    {
        for (int i = 0; i < n; i++)
        {
            // Ajisai
            if (i % 2 == 0)
            {
                if (a[i] != b[i])
                {
                    if (aOne % 2 == 0 && a[i] == 0)
                        aOne++, bOne--;
                    else if (aOne != 0 && aOne % 2 == 0 && a[i] == 1)
                        aOne--, bOne++;
                }
            }
            else // Mai
            {
                if (a[i] != b[i])
                {
                    if (bOne % 2 == 0 && b[i] == 0)
                        bOne++, aOne--;
                    else if (bOne != 0 && bOne % 2 == 0 && b[i] == 1)
                        bOne--, aOne++;
                }
            }
        }

        if (aOne % 2 == bOne % 2)
            cout << "Tie";
        else if (aOne % 2)
            cout << "Ajisai";
        else
            cout << "Mai";
    }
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