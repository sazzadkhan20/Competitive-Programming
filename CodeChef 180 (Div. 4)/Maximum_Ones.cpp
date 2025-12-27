#include <bits/stdc++.h>

using namespace std;

int count_ones(string s)
{
    int counter = 0;
    for (int i = 0; i < s.length(); i++)
        if (s[i] == '1')
            counter++;
    return counter;
}

void operation_one(int k, string &s)
{
    for (int i = 0; i < s.length() - 1; i++)
    {
        if (k == 0)
            break;
        if (s[i] == '0' && s[i + 1] == '1')
        {
            s[i] = '1';
            k--;
        }
    }
    for (int i = s.length() - 1; i >= 0; i--)
    {
        if (k == 0)
            break;
        if (s[i] == '0' && s[i - 1] == '1')
        {
            s[i] = '1';
            k--;
        }
    }
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int testCase;
    cin >> testCase;
    while (testCase--)
    {
        int n, k;
        string s;
        cin >> n >> k;
        cin >> s;
        if (s.length() <= k)
        {
            cout << s.length() << endl;
            return 0;
        }
        operation_one(k, s);
        cout << count_ones(s) << endl;
    }
}