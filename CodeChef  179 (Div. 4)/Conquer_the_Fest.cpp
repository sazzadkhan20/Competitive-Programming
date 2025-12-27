#include <bits/stdc++.h>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, b;
    cin >> n >> b;
    if (b * 10 <= n)
        cout << "YES\n";
    else
        cout << "NO\n";
}