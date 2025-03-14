#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int maxDifferenceSum(vector<int> &arr, int N)
{
    sort(arr.begin(), arr.end());

    int sum = 0;
    for (int i = 0; i < N / 2; ++i)
    {
        sum += arr[N - 1 - i] - arr[i];
    }
    return sum;
}

int main()
{
    int N;
    cin >> N;
    vector<int> arr(N);

    for (int i = 0; i < N; ++i)
    {
        cin >> arr[i];
    }

    cout << maxDifferenceSum(arr, N) << endl;
    return 0;
}