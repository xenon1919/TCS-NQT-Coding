#include <bits/stdc++.h>
using namespace std;

int firstNonrepeating(int arr[], int n)
{
    unordered_map<int, int> mp;
    for (int i = 0; i < n; i++)
    {
        mp[arr[i]]++;
    }
    for (int i = 0; i < n; i++)
    {
        if (mp[arr[i]] == 1)
        {
            return arr[i];
        }
    }
    return -1;
}
int main()
{
    int arr[] = {1, 2, 3, 1, 3, 2, 4};
    int n = sizeof(arr) / sizeof(arr[0]);
    cout << firstNonrepeating(arr, n) << endl;
    return 0;
}