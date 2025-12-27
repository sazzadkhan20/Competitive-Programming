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
        int x, y, z;
        cin >> x >> y >> z;
        if (z >= x && z >= y)
        {
            if (x % 2 != 0 && y % 2 != 0)
            {
                cout << x + y - 1 << endl;
            }
            else
            {
                cout << x + y << endl;
            }
        }
        else if (y >= x && y >= z)
        {
            if (x % 2 != 0 && z % 2 != 0)
            {
                cout << x + z - 1 << endl;
            }
            else
            {
                cout << x + z << endl;
            }
        }
        else
        {
            if (y % 2 != 0 && z % 2 != 0)
            {
                cout << y + z - 1 << endl;
            }
            else
            {
                cout << y + z << endl;
            }
        }
    }
}