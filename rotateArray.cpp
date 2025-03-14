#include <bits/stdc++.h>
using namespace std;

void rotateArray(vector<int> &arr, int d)
{
    int n = arr.size();
    d %= n;
    vector<int> temp(d);
    for (int i = 0; i < n - d; i++)
    {
        temp[i] = arr[d + i];
    }
    for (int i = 0; i < d; i++)
    {
        temp[n - d + i] = arr[i];
    }
    for (int i = 0; i < n; i++)
    {
        arr[i] = temp[i];
    }
}

int main()
{
    int n, d;
    cin >> n >> d;
    vector<int> arr(n);
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    rotateArray(arr, d);
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}