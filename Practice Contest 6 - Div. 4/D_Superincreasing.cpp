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
        int n, k, x;
        cin >> n >> k >> x;
        k--;
        if (pow(2, k) <= x)
        {
            cout << "Yes\n";
        }
        else
        {
            cout << "No\n";
        }
    }
}