#include <bits/stdc++.h>
#define ll long long int

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int testCase;
    cin >> testCase;
    while (testCase--)
    {
        int n, m;
        cin >> n >> m;
        vector<string> v;
        ll maximumSum = 0;
        for (int i = 0; i < m; i++)
        {
            string s;
            cin >> s;
            v.push_back(s);
        }
        for (int i = 0; i < n; i++)
        {
            ll oneCount = 0, zeroCount = 0, questionCount = 0;
            for (int j = 0; j < m; j++)
            {
                if (v[j][i] == '0')
                    zeroCount++;
                else if (v[j][i] == '1')
                    oneCount++;
                else
                    questionCount++;
            }
            if (questionCount != 0)
            {
                if (oneCount == zeroCount)
                {
                    ll val = questionCount / 2;
                    oneCount += val, zeroCount += val;
                    if (questionCount % 2 != 0)
                        oneCount++;
                }
                else
                {
                    while (true)
                    {
                        if (oneCount > zeroCount)
                        {
                            zeroCount++;
                        }
                        else
                        {
                            oneCount++;
                        }
                        questionCount--;
                        if (questionCount == 0)
                            break;
                    }
                }
            }
            maximumSum += zeroCount * oneCount;
        }
        cout << maximumSum << '\n';
    }
}