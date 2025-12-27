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
        map<string, int> mp;
        int stringNum = 0;
        mp[s] = 1;
        while (true)
        {
            int zeroCount = 0, oneCount = 0;
            string temp = s;
            bool flag = true;
            for (int i = 0; i < n; i++)
            {
                if (s[i] == '0')
                {
                    zeroCount++;
                    temp[i] = '1';
                }
                else if (s[i] == '1')
                {
                    oneCount++;
                    temp[i] = '0';
                }
                if (zeroCount == oneCount && mp[temp] == 0)
                {
                    flag = false;
                    stringNum++;
                    mp[temp] = 1;
                    s = temp;
                    break;
                }
            }
            if (flag)
                break;
        }
        cout << stringNum + 1 << endl;
    }
}