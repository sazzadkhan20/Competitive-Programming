#include <bits/stdc++.h>
#define ll long long int

using namespace std;
map<ll, int> mp;

bool check_targetSum(ll targetSum)
{
    if (targetSum == 0)
        return true;
    if (targetSum < 0)
        return false;
    if (mp.count(targetSum))
        return mp[targetSum];
    bool l = check_targetSum(targetSum - 3);
    bool r = check_targetSum(targetSum - 4);
    return mp[targetSum] = l || r;
}

int main()
{
    ll targetSum;
    cin >> targetSum;
    if (check_targetSum(targetSum))
        cout << "YES\n";
    else
        cout << "NO\n";
}