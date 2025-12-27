#include <bits/stdc++.h>
#define ll long long int

using namespace std;
const int N = 1e5 + 5;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    ll balls[N];
    for (int i = 0; i < n; i++)
        cin >> balls[i];
    sort(balls, balls + n, greater<ll>());
    ll maximumBallStore = balls[0];
    for (int i = 1; i < n; i++)
    {
        ll val = min(balls[i - 1] - 1, balls[i]);
        maximumBallStore += val;
        if (val == 0)
            break;
        balls[i] = val;
    }
    cout << maximumBallStore << endl;
}