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
        int x;
        cin >> x;
        while (true)
        {
            if (x != 0 && x % 2 == 0)
            {
                x /= 2;
            }
            else if (x > 3 && x % 2 != 0)
            {
                x -= 3;
            }
            else
            {
                break;
            }
        }
        cout << x << '\n';
    }
}