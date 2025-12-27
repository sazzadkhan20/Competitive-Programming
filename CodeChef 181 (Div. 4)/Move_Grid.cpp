#include <bits/stdc++.h>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a, b, c, d;
    cin >> a >> b >> c >> d;
    int xPos = a - c;
    int yPos = b - d;
    cout << xPos << " " << yPos << endl;
}