#include <bits/stdc++.h>
#define ll long long int

using namespace std;

int onebit_count(ll n)
{
    int count = 0;
    for (ll i = 63; i >= 0; i--)
    {
        if (((n >> i) & 1))
        {
            count++;
        }
    }
    return count;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout << onebit_count(2147483649) << endl;
}