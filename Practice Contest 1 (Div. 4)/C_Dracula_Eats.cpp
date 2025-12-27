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
        if (n == 1)
        {
            cout << 0 << endl;
        }
        else
        {
            n -= 2;
            n /= 7;
            cout << n + 1 << endl;
        }
    }
}