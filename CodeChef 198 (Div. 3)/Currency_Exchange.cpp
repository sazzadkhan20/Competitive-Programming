/**
 *    author:  sazzad
 *    created: 06.08.2025 20:48:46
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
    int a, b, x, y;
    cin >> a >> b >> x >> y;
    if (a == x && b == y)
        cout << "Yes";
    else if (x >= a && y >= b)
        cout << "No";
    else
    {
        if (a > x && b < y)
        {
            while (b < y && a > x)
            {
                b += 5;
                a--;
            }
            if (a >= x && a - x == b - y)
                cout << "Yes";
            else
                cout << "No";
        }
        else if (a < x && b > y)
        {
            while (a < x && b > y)
            {
                b -= 5;
                a++;
            }
            if (b >= y && x - a == y - b)
                cout << "Yes";
            else
                cout << "No";
        }
        else
        {
            // a >= x && b > y || a > x && b >=y
            a -= x;
            b -= y;
            if (a < b)
            {
                while (a < b)
                {
                    b -= 5;
                    a++;
                }
                if (a == b)
                    cout << "Yes";
                else
                    cout << "No";
            }
            else
            {
                while (a > b)
                {
                    b += 5;
                    a--;
                }
                if (a == b)
                    cout << "Yes";
                else
                    cout << "No";
            }
        }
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