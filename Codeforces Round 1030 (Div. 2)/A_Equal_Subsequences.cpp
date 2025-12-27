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
        int n, k;
        cin >> n >> k;
        int zero = n - k;
        for (int i = 0; i < k; i++)
        {
            cout << '1';
        }
        for (int i = 0; i < zero; i++)
        {
            cout << '0';
        }
        cout << '\n';
    }
}