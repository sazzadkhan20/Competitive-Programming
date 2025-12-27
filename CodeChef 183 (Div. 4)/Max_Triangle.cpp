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
        int n;
        cin >> n;
        if (n <= 3)
        {
            cout << -1 << '\n';
        }
        else
        {
            int ans = n + n - 1 + n - 2;
            cout << ans << '\n';
        }
    }
}