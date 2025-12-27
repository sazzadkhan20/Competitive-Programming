#include <bits/stdc++.h>

using namespace std;

int countSubsequence(string s, string t, int i, int j, vector<vector<int>> &dp)
{
    if (j < 0)
        return 1;
    if (i < 0)
        return 0;
    if (dp[i][j] != -1)
        return dp[i][j];
    if (s[i] == t[j])
        return dp[i][j] = countSubsequence(s, t, i - 1, j, dp) + countSubsequence(s, t, i - 1, j - 1, dp);
    return dp[i][j] = countSubsequence(s, t, i - 1, j, dp);
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int testCase;
    cin >> testCase;
    while (testCase--)
    {
        string s, t;
        cin >> s >> t;
        int n = s.length();
        int m = t.length();
        vector<vector<int>> dp(n, vector<int>(m, -1));
        cout << countSubsequence(s, t, n - 1, n - 1, dp) << "\n";
    }
}