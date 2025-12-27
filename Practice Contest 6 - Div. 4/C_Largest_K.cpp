#include <bits/stdc++.h>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int testCase;
    cin >> testCase;
    while (testCase--)
    {
        int x, y;
        cin >> x >> y;
        if (x >= 2 * y)
        {
            cout << 0 << '\n';
        }
        else
        {
            x--;
            cout << y / x << '\n';
        }
    }
}