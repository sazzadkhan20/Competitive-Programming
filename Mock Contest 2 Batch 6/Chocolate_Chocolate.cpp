#include <bits/stdc++.h>

using namespace std;

int val;
int wrapper_count(int n)
{
    if (n < 3)
    {
        val += n;
        return 0;
    }
    if (n % 3 != 0)
        val += n % 3;
    return n / 3 + wrapper_count(n / 3);
}

int main()
{
    int testCase;
    cin >> testCase;
    while (testCase--)
    {
        int n;
        cin >> n;
        val = 0;
        int ans = n / 5 + wrapper_count(n / 5);
        int val2 = val;
        while (val >= 3)
        {
            val = 0;
            ans += wrapper_count(val2);
            val2 = val;
        }
        cout << ans << endl;
    }
}