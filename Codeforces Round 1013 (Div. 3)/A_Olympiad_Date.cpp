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
        int digits[22];
        int freq[6] = {0};
        for (int i = 0; i < n; i++)
            cin >> digits[i];
        bool flag = false;
        for (int i = 0; i < n; i++)
        {
            if (digits[i] == 0 && freq[0] != 3)
                freq[0]++;
            if (digits[i] == 1 && freq[1] != 1)
                freq[1]++;
            if (digits[i] == 2 && freq[2] != 2)
                freq[2]++;
            if (digits[i] == 3 && freq[3] != 1)
                freq[3]++;
            if (digits[i] == 5 && freq[5] != 1)
                freq[5]++;
            if (freq[0] == 3 && freq[1] == 1 && freq[2] == 2 && freq[3] == 1 && freq[5] == 1)
            {
                cout << i + 1 << endl;
                flag = true;
                break;
            }
        }
        if (!flag)
            cout << 0 << endl;
    }
}