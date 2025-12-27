#include <bits/stdc++.h>

using namespace std;

int max_row(vector<vector<int>> mat, int n, int m, int maxValue)
{
    int maxRow = 0, maxRowCount = 0;
    for (int i = 0; i < n; i++)
    {
        int count = 0;
        for (int j = 0; j < m; j++)
        {
            if (maxValue == mat[i][j])
                count++;
        }
        if (maxRowCount < count)
        {
            maxRowCount = count;
            maxRow = i;
        }
    }
    return maxRow;
}

int max_column(vector<vector<int>> mat, int n, int m, int maxValue)
{
    int maxColumn = 0, maxColumnCount = 0;
    for (int i = 0; i < m; i++)
    {
        int count = 0;
        for (int j = 0; j < n; j++)
        {
            if (maxValue == mat[j][i])
                count++;
        }
        if (maxColumnCount <= count)
        {
            maxColumnCount = count;
            maxColumn = i;
        }
    }
    return maxColumn;
}

bool check(vector<vector<int>> mat, int n, int m, int maxValue, int maxRow, int maxColumn)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (maxValue == mat[i][j] && maxRow != i && maxColumn != j)
            {
                return false;
            }
        }
    }
    return true;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc;
    cin >> tc;
    while (tc--)
    {
        int n, m;
        cin >> n >> m;
        vector<vector<int>> mat(n);
        int maxValue = INT_MIN;
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                int x;
                cin >> x;
                mat[i].push_back(x);
                maxValue = max(x, maxValue);
            }
        }
        int maxRow = max_row(mat, n, m, maxValue), maxColumn = max_column(mat, n, m, maxValue);
        cout << maxValue << ' ' << maxRow << ' ' << maxColumn << endl;
        if (check(mat, n, m, maxValue, maxRow, maxColumn))
        {
            cout << maxValue - 1 << '\n';
        }
        else
        {
            cout << maxValue << '\n';
        }
    }
}