#include <bits/stdc++.h>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int x;
    cin >> x;
    int val = 25 - x;
    int ans = val / 4;
    if (val % 4 != 0)
    {
        ans++;
    }
    cout << ans << '\n';
}