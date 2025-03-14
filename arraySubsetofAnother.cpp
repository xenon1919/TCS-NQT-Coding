#include <bits/stdc++.h>
using namespace std;

bool isSubset(int arr1[], int arr2[], int m, int n)
{
    unordered_map<int, int> mp;
    for (int i = 0; i < m; i++)
    {
        mp[arr1[i]]++;
    }
    for (int i = 0; i < n; i++)
    {
        if (mp.find(arr2[i]) == mp.end())
        {
            return false;
        }
        else
        {
            mp[arr2[i]]--;
            if (mp[arr2[i]] == 0)
            {
                mp.erase(arr2[i]);
            }
        }
    }
    return true;
}

int main()
{
    int arr1[] = {1, 2, 3, 4, 5, 6};
    int arr2[] = {1, 2, 2, 3};
    int m = sizeof(arr1) / sizeof(arr1[0]);
    int n = sizeof(arr2) / sizeof(arr2[0]);
    cout << boolalpha << isSubset(arr1, arr2, m, n) << endl;
    return 0;
}