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
        int x, y, z;
        cin >> x >> y >> z;
        if (y == 0 && z + 1 >= x)
        {
            cout << "Yes\n";
        }
        else if (z >= x)
        {
            cout << "Yes\n";
        }
        else
        {
            cout << "No\n";
        }
    }
}