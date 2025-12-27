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
        int EvenVal = 0, oddVal = 0;
        for (int i = 0; i < n; i++)
        {
            int x;
            cin >> x;
            if (i % 2 == 0)
            {
                EvenVal += x;
            }
            else
            {
                oddVal += x;
            }
        }
        if (EvenVal >= oddVal)
            cout << EvenVal << '\n';
        else
            cout << oddVal << '\n';
    }
}