#include <bits/stdc++.h>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc;
    cin >> tc;
    while (tc--)
    {
        int n;
        cin >> n;
        int ans;
        for (int i = 1; i * i <= n; i++)
        {
            ans = i * i;
        }
        cout << ans << '\n';
    }
}