#include <bits/stdc++.h>

using namespace std;

bool check(string s, int i, int k, char c)
{
    while (i <= k)
    {
        if (s[i] == c)
            return true;
        i++;
    }
    return false;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc;
    cin >> tc;
    while (tc--)
    {
        int n;
        string s;
        cin >> n >> s;
        vector<int> freq(26, 0), freq2(26, 0);
        bool flag = false;
        for (int i = 0; i < n - 1; i++)
        {
            int index = s[i] - 'a';
            if (freq[index] > 0)
            {
                cout << "Yes\n";
                flag = true;
                break;
            }
            else
            {
                freq[index]++;
            }
        }
        if (!flag)
        {
            for (int i = n - 1; i > 0; i--)
            {
                int index = s[i] - 'a';
                if (freq2[index] > 0)
                {
                    cout << "Yes\n";
                    flag = true;
                    break;
                }
                else
                {
                    freq2[index]++;
                }
            }
        }
        if (!flag)
            cout << "No\n";
    }
}