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
        int h, x, y;
        cin >> h >> x >> y;
        int minSetps = 1;
        h -= y;
        if (h % x == 0)
        {
            minSetps += h / x;
        }
        else
        {
            minSetps += h / x + 1;
        }
        cout << minSetps << '\n';
    }
}