#include <bits/stdc++.h>

using namespace std;
const int N = 1000;
int mat[N][N];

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
        int freq[2 * N];
        memset(freq, 0, sizeof(freq));
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                cin >> mat[i][j];
                if (freq[mat[i][j]] == 0)
                {
                    freq[mat[i][j]] = 1;
                }
            }
        }
        for (int i = 1; i <= 2 * n; i++)
        {
            if (freq[i] == 0)
                cout << i << " ";
        }
        vector<int> v;
        memset(freq, 0, sizeof(freq));
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (freq[mat[j][i]] == 0)
                {
                    freq[mat[i][j]] = 1;
                    v.push_back(mat[i][j]);
                }
            }
        }
        for (int val : v)
        {
            cout << val << " ";
        }
        cout << '\n';
    }
}