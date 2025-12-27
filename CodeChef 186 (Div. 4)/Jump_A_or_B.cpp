#include <bits/stdc++.h>
#define ll long long int

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int testCase;
    cin >> testCase;
    while (testCase--)
    {
        ll n, m, a, b;
        cin >> n >> m >> a >> b;
        if (n * a == m || n * b == m)
        {
            cout << "Yes\n";
        }
        else if (n > m)
        {
            cout << "No\n";
        }
        else
        {
            if (a < b)
                swap(a, b);
            ll x = (m - b * n) / (a - b);
            ll val = (m - b * n) % (a - b);
            if (x >= 0 && x < n && val == 0)
            {

                cout << "Yes\n";
            }
            else
            {
                cout << "No\n";
            }
        }
    }
}

// #include <bits/stdc++.h>
// #define ll long long int

// using namespace std;

// bool is_possible(map<pair<ll, ll>, bool> dp, ll n, ll m, ll a, ll b)
// {
//     if (n == 0)
//     {
//         if (m == 0)
//         {
//             return true;
//         }
//         return false;
//     }
//     if (dp.find({n, m}) != dp.end())
//         return dp[{n, m}];
//     bool op1 = is_possible(dp, n - 1, m - a, a, b);
//     bool op2 = is_possible(dp, n - 1, m - b, a, b);
//     return op1 || op2;
// }

// int main()
// {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     int testCase;
//     cin >> testCase;
//     while (testCase--)
//     {
//         ll n, m, a, b;
//         cin >> n >> m >> a >> b;
//         map<pair<ll, ll>, bool> dp;
//         if (is_possible(dp, n, m, a, b))
//             cout << "Yes\n";
//         else
//             cout << "No\n";
//     }
// }