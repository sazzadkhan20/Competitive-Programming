#include <bits/stdc++.h>

using namespace std;
const int N = 2e5 + 5;

int main()
{
    int n;
    cin >> n;
    int bookCode[N];
    for (int i = 0; i < n; i++)
        cin >> bookCode[i];
    int targetBook;
    cin >> targetBook;
    for (int i = 0; i < n; i++)
    {
        if (bookCode[i] == targetBook)
        {
            cout << i << endl;
            return 0;
        }
    }
    cout << -1 << endl;
}