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
        int n;
        cin >> n;
        vector<int> v(n);
        bool flag = false;
        int totalSum = 0;
        vector<int> freq(105, 0);
        for (int i = 0; i < n; i++)
        {
            cin >> v[i];
            totalSum += v[i];
            freq[v[i]]++;
            if (totalSum % 3 == 0 || v[i] % 3 == 0)
            {
                flag = true;
            }
        }
        if (flag || totalSum % 3 == 0 || freq[1] >= 3)
        {
            cout << "Yes\n";
        }
        else
        {
            for (int i = 0; i < n - 1; i++)
            {
                int val = v[i];
                int tempVal = v[i];
                for (int j = i + 1; j < n; j++)
                {
                    val += v[j];
                    tempVal = val;
                    if (val % 3 == 0)
                    {
                        flag = true;
                        break;
                    }
                    else
                    {
                        for (int k = i + 1; k < j; k++)
                        {
                            tempVal -= v[k];
                            if (tempVal % 3 == 0)
                            {
                                flag = true;
                                break;
                            }
                        }
                    }
                    if (flag)
                    {
                        break;
                    }
                }
                if (flag)
                {
                    break;
                }
            }
            if (flag)
            {
                cout << "Yes\n";
            }
            else
            {
                cout << "No\n";
            }
        }
    }
}