#include <bits/stdc++.h>
#define ll long long int

using namespace std;
const int N = 102;
const int M = 102;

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
        ll mat[N][M];
        ll firstValue, lastValue;
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                cin >> mat[i][j];
                if (i == 0)
                {
                    if (j == 0)
                        firstValue = mat[i][j];
                    if (j == m - 1)
                        lastValue = mat[i][j];
                }
            }
        }
        int minChange = 0;
        if (firstValue >= lastValue)
        {
            int serail;
            for (int i = 0; i < n; i++)
            {
                serail = mat[i][0];
                int counter = 0;
                for (int j = 1; j < m; j++)
                {
                    counter++;
                    if (serail + counter != mat[i][j])
                        minChange++;
                }
            }
        }
        else
        {
            int serail;
            for (int i = n - 1; i >= 0; i--)
            {
                serail = mat[i][m - 1];
                int counter = 0;
                for (int j = m - 2; j >= 0; j--)
                {
                    counter++;
                    if (serail - counter != mat[i][j])
                        minChange++;
                }
            }
        }
        cout << minChange << endl;
    }
}