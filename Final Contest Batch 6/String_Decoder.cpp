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
        string s;
        cin >> s;
        vector<pair<char, int>> v;
        for (int i = 1; i < s.length(); i += 2)
        {
            int count = s[i] - '0';
            for (int j = 0; j < count; j++)
                cout << s[i - 1];
        }
        cout << endl;
    }
}