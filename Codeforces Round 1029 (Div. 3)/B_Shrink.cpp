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
        int val = (n + 1) / 2;
        for (int i = 2; i <= val; i++)
            cout << i << ' ';
        cout << n << ' ';
        for (int i = val + 1; i < n; i++)
            cout << i << ' ';
        cout << 1 << '\n';
    }
}