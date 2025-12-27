/**
 *    author:  sazzad
 *    created: 27.07.2025 21:04:01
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
    vector<int> v(n);
    string s = "L";
    bool flip = true;
    int i = 1, j = n - 1;
    for (int i = 0; i < n; i++)
        cin >> v[i];
    while (i <= j)
    {
        if (i == j)
        {
            s += "L";
            i++, j--;
        }
        else if (flip)
        {
            if (v[i] < v[j])
            {
                s += "L";
                i++;
            }
            else
            {
                j--;
                s += "R";
            }
            flip = !flip;
        }
        else
        {
            if (v[i] > v[j])
            {
                s += "L";
                i++;
            }
            else
            {
                j--;
                s += "R";
            }
            flip = !flip;
        }
    }
    cout << s;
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