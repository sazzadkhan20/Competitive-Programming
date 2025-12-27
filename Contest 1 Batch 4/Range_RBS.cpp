// Main Code

#include <iostream>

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
        l--;
        if ((r - l) % 2 != 0 || s[l] == ')' || s[r - 1] == '(')
            cout << "NO\n";
        else
            cout << "YES\n";
    }
    return 0;
}
