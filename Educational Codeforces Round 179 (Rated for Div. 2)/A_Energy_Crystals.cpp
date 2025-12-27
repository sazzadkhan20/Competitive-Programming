#include <bits/stdc++.h>
#define ll long long int

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc;
    cin >> tc;
    while (tc--)
    {
        ll n;
        cin >> n;
        int i = 0;
        while ((1LL << i) <= n)
        {
            i++;
        }
        cout << 2 * i + 1 << '\n';
    }
}