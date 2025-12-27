#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
#define ll long long int

using namespace std;
const int N = 1e5 + 1;

int main()
{
    int testCase;
    cin >> testCase;
    for (int j = 0; j < testCase; j++)
    {
        int arr[N];
        ll prefixSum[N];
        int index;
        cin >> index;
        ll sum = 0;
        int peakIndex = 0;
        for (int i = 0; i < index; i++)
        {
            cin >> arr[i];
            sum += arr[i];
            prefixSum[i] = sum;
        }
        for (int i = 1; i < index - 1; i++)
        {
            if (prefixSum[i] - arr[i] == prefixSum[index - 1] - prefixSum[i])
                peakIndex++;
        }
        cout << peakIndex << endl;
    }
    return 0;
}
