#include <bits/stdc++.h>
#define ll long long int
#define pa pair<int, int>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc;
    cin >> tc;
    while (tc--)
    {
        int l1, b1, l2, b2, l3, b3;
        cin >> l1 >> b1 >> l2 >> b2 >> l3 >> b3;
        if ((l1 == l2 && l2 == l3) && (b1 + b2 + b3) == l1 ||
            (b1 == b2 && b2 == b3) && (l1 + l2 + l3) == b1)
        {
            cout << "YES\n";
        }
        else
        {
            if (l1 >= b1)
            {
                if (l2 + l3 == l1 && b2 == b3 && b1 + b2 == l1)
                {
                    cout << "YES\n";
                }
                else
                {
                    cout << "NO\n";
                }
            }
            else
            {
                if (b2 + b3 == b1 && l2 == l3 && l2 + l1 == b1)
                {
                    cout << "YES\n";
                }
                else
                {
                    cout << "NO\n";
                }
            }
        }
    }
}