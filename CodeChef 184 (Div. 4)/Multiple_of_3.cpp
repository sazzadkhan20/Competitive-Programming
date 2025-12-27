#include <bits/stdc++.h>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    int div = n % 3;
    if (div == 0)
    {
        cout << n << '\n';
    }
    else if (n == 1)
    {
        cout << 0 << '\n';
    }
    else
    {
        if (div >= 2)
        {
            cout << n + 1 << '\n';
        }
        else
        {
            cout << n - 1 << '\n';
        }
    }
}