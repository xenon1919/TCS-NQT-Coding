#include <bits/stdc++.h>
using namespace std;
int equilibrium(vector<int> &arr)
{
    int n = arr.size();
    vector<int> prefixSum(n, 0);
    vector<int> suffixSum(n, 0);

    prefixSum[0] = arr[0];
    suffixSum[n - 1] = arr[n - 1];

    for (int i = 1; i < n; ++i)
    {
        prefixSum[i] = prefixSum[i - 1] + arr[i];
    }
    for (int i = n - 2; i >= 0; --i)
    {
        suffixSum[i] = suffixSum[i + 1] + arr[i];
    }
    for (int i = 0; i < n; ++i)
    {
        if (prefixSum[i] == suffixSum[i])
        {
            return i;
        }
    }
}
int main()
{
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; ++i)
    {
        cin >> arr[i];
    }
    cout << equilibrium(arr) << endl;
    return 0;
}
