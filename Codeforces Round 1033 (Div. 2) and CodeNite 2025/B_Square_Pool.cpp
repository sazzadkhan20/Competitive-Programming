#include <bits/stdc++.h>
#define ll long long int
#define pa pair<int, int>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc;
    cin >> tc;
    while (tc--)
    {
        ll n, s;
        cin >> n >> s;
        ll count = 0;
        for (int i = 0; i < n; i++)
        {
            ll dx, dy, x, y;
            cin >> dx >> dy >> x >> y;
            if (x + y == s)
            {
                count++;
            }
        }
        cout << count << '\n';
    }
}