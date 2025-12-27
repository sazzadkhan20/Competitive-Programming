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
        int numOfOnes = 0;
        for (int i = 0; i < s.length(); i++)
        {
            if (s[i] == '1')
                numOfOnes++;
        }
        if (n == 0 && s[0] == '1')
        {
            cout << 0 << '\n';
            continue;
        }
        int val = 0;
        for (int i = 0; i < s.length(); i++)
        {
            if (s[i] == '0')
            {
                val += numOfOnes + 1;
            }
            else
            {
                val += numOfOnes - 1;
            }
        }
        cout << val << '\n';
    }
}