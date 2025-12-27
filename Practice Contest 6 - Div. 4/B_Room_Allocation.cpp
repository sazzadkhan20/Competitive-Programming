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
        int minRooms = 0;
        for (int i = 0; i < n; i++)
        {
            int members;
            cin >> members;
            minRooms += members / 2;
            if (members % 2 != 0)
                minRooms++;
        }
        cout << minRooms << '\n';
    }
}