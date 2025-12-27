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
        int x, y;
        cin >> x >> y;
        int operation = 0;
        while (__gcd(x, y) == 1)
        {
            if (__gcd(x, y + 1) != 1)
            {
                operation++;
                y++;
            }
            else if (__gcd(x + 1, y) != 1)
            {
                operation++;
                x++;
            }
            else
            {
                operation += 2;
                x++, y++;
            }
        }
        cout << operation << '\n';
    }
}