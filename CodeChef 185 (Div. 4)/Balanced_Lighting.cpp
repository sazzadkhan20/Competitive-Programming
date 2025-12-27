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
        int n;
        cin >> n;
        int redColor = 0, blueColor = 0, nonColor = 0;
        for (int i = 0; i < n; i++)
        {
            int x;
            cin >> x;
            if (x == 1)
                redColor++;
            else if (x == 2)
                blueColor++;
            else
                nonColor++;
        }
        if (n % 2 != 0)
        {
            cout << "NO\n";
        }
        else
        {
            int val = n / 2;
            if (redColor > val || blueColor > val)
            {
                cout << "NO\n";
            }
            else
            {
                cout << "YES\n";
            }
        }
    }
}