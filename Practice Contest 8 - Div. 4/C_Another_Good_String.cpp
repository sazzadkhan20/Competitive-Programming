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
        int n, q;
        string s;
        cin >> n >> q >> s;
        int currMax = 1;
        string last = "";
        int count = 1;
        for (int i = 0; i < n - 1; i++)
        {
            if (s[i] == s[i + 1])
            {
                count++;
                last += s[i];
            }
            else
            {
                currMax = max(currMax, count);
                count = 1;
                last = "";
            }
        }
        currMax = max(currMax, count);
        last += s[n - 1];
        cout << currMax << ' ';
        // cout << last.length() << endl;
        while (q--)
        {
            char c;
            cin >> c;
            if (c == last[0])
            {
                last += c;
                int sz = last.length();
                currMax = max(currMax, sz);
            }
            else
            {
                last = "";
                last += c;
                int sz = last.length();
                currMax = max(currMax, sz);
            }
            cout << currMax << ' ';
        }
        cout << '\n';
    }
}