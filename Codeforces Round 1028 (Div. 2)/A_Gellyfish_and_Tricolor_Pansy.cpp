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
        int a, b, c, d;
        cin >> a >> b >> c >> d;
        int val1 = min(a, c), val2 = min(b, d);
        if (val1 >= val2)
        {
            cout << "Gellyfish\n";
        }
        else
        {
            cout << "Flower\n";
        }
    }
}