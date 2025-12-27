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
        int lenghtCount = 0;
        string temp = "";
        for (int i = 0; i < s.length(); i++)
        {
            lenghtCount++;
            if (lenghtCount == 3)
            {
                temp += s[i];
                // cout << temp << endl;
                if (temp > "100")
                {
                    s[i] = '0';
                    s[i - 1] = '0';
                    s[i - 2] = '1';
                    lenghtCount = 0;
                    temp = "";
                    // break;
                }
                else
                {
                    lenghtCount = 2;
                    temp = "";
                    temp += s[i - 1];
                    temp += s[i];
                }
            }
            else
            {
                temp += s[i];
            }
        }
        cout << s << '\n';
    }
}