/**
 *    author:  sazzad
 *    created: 29.10.2025 21:04:18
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

void solve()
{
    int n;
    string s;
    cin >> n >> s;
    stack<char> st;
    int count = 0;
    char lastOp = 'n';
    int i = 0;
    while (i < s.length())
    {
        if (s[i] == '1')
        {
            if (st.empty() && lastOp == 'n')
            {
                count++;
                lastOp = '1';
            }
            else
            {
                if (!st.empty())
                    st.pop();
            }
        }
        else
            st.push(s[i]);
        i++;
    }
    if (!st.empty())
        count++;
    cout << count;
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

// /**
//  *    author:  sazzad
//  *    created: 29.10.2025 21:04:18
//  **/
// #include <bits/stdc++.h>

// using namespace std;

// #define ll long long int
// #define pa pair<int, int>
// #define pa2 pair<ll, ll>
// #define pa3 pair<ll, int>
// #define nl cout << '\n'
// const int MOD = 1e9 + 7;
// const int N = 1e5 + 5;

// void solve()
// {
//     int n;
//     string s;
//     cin >> n >> s;
//     stack<char> st;
//     int count = 0;
//     char lastOp = 'n', tempOp = '0';
//     int i = 0;
//     while (i < s.length())
//     {
//         if (s[i] == '1')
//         {
//             if (st.empty() && lastOp == 'n')
//             {
//                 count++;
//                 lastOp = '1';
//             }
//             else
//             {
//                 if (!st.empty())
//                     st.pop();
//                 else
//                     tempOp = s[i];
//             }
//         }
//         else
//         {
//             if (tempOp == '1')
//             {
//                 if (lastOp == 'n')
//                 {
//                     count++;
//                     lastOp = '0';
//                 }
//                 while (!st.empty())
//                     st.pop();
//                 tempOp = s[i];
//             }
//             st.push(s[i]);
//         }
//         i++;
//     }
//     if (!st.empty() && (lastOp == '1' || lastOp == 'n'))
//         count++;
//     cout << count;
//     nl;
// }

// int main()
// {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     int tc;
//     cin >> tc;
//     while (tc--)
//     {
//         solve();
//     }
// }