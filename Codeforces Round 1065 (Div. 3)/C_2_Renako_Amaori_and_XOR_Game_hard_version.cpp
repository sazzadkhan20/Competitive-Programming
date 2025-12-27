/**
 *    author:  sazzad
 *    created: 20.11.2025 21:22:15
 **/
#include <bits/stdc++.h>

using namespace std;

#define ll long long int
#define pa pair<int, int>
#define pa2 pair<ll, ll>
#define pa3 pair<ll, int>
#define nl cout << '\n'
const int MOD = 1e9 + 7;
const int N = 1e5 + 5;

void one_bit(int n, vector<int> &temp)
{
    for (int k = __lg(n); k >= 0; k--)
        if ((n >> k) & 1)
            temp[k]++;
}

void one_bit_op(vector<int> &aBit, vector<int> &bBit, int a, int b)
{
    for (int k = 29; k >= 0; k--)
    {
        if ((a >> k) & 1)
            aBit[k]--, bBit[k]++;
        if ((b >> k) & 1)
            aBit[k]++, bBit[k]--;
    }
}

int one_bit_last_op(vector<int> &aBit)
{
    int count = 0;
    for (int k = 29; k >= 0; k--)
        if (aBit[k] % 2)
            count += (1 << k);
    return count;
}

bool is_valid(int a, int b, vector<int> temp)
{
    int prev = 0, next = 0;
    for (int k = 29; k >= 0; k--)
    {
        if (temp[k] % 2)
            prev += (1 << k);
        if ((a >> k) & 1)
            temp[k]--;
        if ((b >> k) & 1)
            temp[k]++;
        if (temp[k] % 2)
            next += (1 << k);
    }
    if (prev <= next)
        return true;
    return false;
}

void solve()
{
    int n;
    cin >> n;
    vector<int> a(n), b(n), aBit(30, 0), bBit(30, 0);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        one_bit(a[i], aBit);
    }
    for (int i = 0; i < n; i++)
    {
        cin >> b[i];
        one_bit(b[i], bBit);
    }
    cout << one_bit_last_op(aBit) << ' ' << one_bit_last_op(bBit) << '\n';
    for (int i = 0; i < n; i++)
    {
        // Ajisai
        if (i % 2 == 0)
        {
            if (is_valid(a[i], b[i], aBit))
                one_bit_op(aBit, bBit, a[i], b[i]);
        }
        else // Mai
        {
            if (is_valid(b[i], a[i], bBit))
                one_bit_op(bBit, aBit, b[i], a[i]);
        }
    }
    int aCount = one_bit_last_op(aBit), bCount = one_bit_last_op(bBit);
    cout << aCount << ' ' << bCount << '\n';
    if (aCount == bCount)
        cout << "Tie";
    else if (aCount > bCount)
        cout << "Ajisai";
    else
        cout << "Mai";
    nl;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc;
    cin >> tc;
    while (tc--)
    {
        solve();
    }
}