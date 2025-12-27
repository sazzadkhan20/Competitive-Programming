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
        string s;
        cin >> n >> s;
        int boysCount = 0;
        int girlsCount = 0;
        for (char c : s)
        {
            if (boysCount > 2 * girlsCount)
                break;
            else if (c == 'G')
                girlsCount++;
            else
                boysCount++;
        }
        cout << boysCount + girlsCount << endl;
    }
}