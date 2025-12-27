#include <bits/stdc++.h>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a, b;
    cin >> a >> b;
    int as = 4 * (a + 1);
    int bs = 3 * b;
    int total = (as + bs) / 8;
    if ((as + bs) % 8 != 0)
    {
        cout << total + 1 << '\n';
    }
    else
    {
        cout << total << '\n';
    }
}