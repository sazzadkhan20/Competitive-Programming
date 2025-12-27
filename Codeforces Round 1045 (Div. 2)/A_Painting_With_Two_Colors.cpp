/**
 *    author:  sazzad
 *    created: 26.08.2025 21:09:11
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
    int n, a, b;
    cin >> n >> a >> b;
    if (n == b)
        cout << "YES";
    else
    {
        if (n % 2 == 1)
        {
            a--;
            b--;
            if (a % 2 == 0 && b % 2 == 0)
                cout << "YES";
            else if (b % 2 == 0)
            {
                b++;
                int mid = (n + 1) / 2 - (a + 1) / 2;
                int val = n + 1 - mid;
                mid--;
                b = b - (val - mid);
                // cout << val << ' ' << b << endl;
                if (b >= 0 && b % 2 == 0)
                    cout << "YES";
                else
                    cout << "NO";
            }
            else
                cout << "NO";
        }
        else
        {
            a -= 2;
            if (a % 2 == 0 && (b - 2) % 2 == 0)
                cout << "YES";
            else if ((b - 2) % 2 == 0)
            {
                int mid = (n + 1) / 2 - (a + 1) / 2;
                int val = n + 1 - mid;
                mid--;
                b = b - (val - mid);
                // cout << val << ' ' << b << endl;
                if (b >= 0 && b % 2 == 0)
                    cout << "YES";
                else
                    cout << "NO";
            }
            else
                cout << "NO";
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