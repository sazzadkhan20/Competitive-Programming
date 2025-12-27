// Just for try not the correct code

#include <iostream>
#include <stack>

using namespace std;

int main()
{
    int n;
    string s;
    cin >> n >> s;
    int queries;
    cin >> queries;
    for (int j = 0; j < queries; j++)
    {
        int l, r;
        cin >> l >> r;
        if (l == r)
        {
            cout << "NO\n";
            continue;
        }
        stack<char> st;
        bool flag = false;
        for (int i = l - 1; i < r; i++)
        {
            if (flag)
                break;
            if (s[i] == '(')
            {
                st.push('(');
            }
            else if (st.empty() && s[i] == '?')
            {
                st.push('(');
            }
            else if (!st.empty() && s[i] == '?')
            {
                st.pop();
            }
            else if (s[i] == ')' && st.empty())
            {
                cout << "NO\n";
                flag = true;
            }
        }
        if (!flag)
            cout << "YES\n";
    }
    return 0;
}