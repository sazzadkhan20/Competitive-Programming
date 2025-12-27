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
        string s;
        cin >> s;
        stack<char> st;
        bool flag = true;
        for (int i = 1; i < s.length() - 1; i++)
        {
            if (s[i] == '(')
                st.push(s[i]);
            else
            {
                if (st.empty())
                {
                    cout << "YES\n";
                    flag = false;
                    break;
                }
                st.pop();
            }
        }
        if (flag)
        {
            cout << "NO\n";
        }
    }
}