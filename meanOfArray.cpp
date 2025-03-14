#include <bits/stdc++.h>
using namespace std;

int findMean(vector<int> &arr)
{
    int n = arr.size();
    int sum = 0;
    for (int i = 0; i < n; i++)
        sum += arr[i];

    return sum / n;
}

int main()
{
    vector<int> arr = {1, 3, 4, 2, 7, 5, 8, 6};
    cout << findMean(arr) << endl;
    return 0;
}
