#include <iostream>
#include <algorithm>
using namespace std;

void countingSort(int arr[], int n)
{
    int maxVal = *max_element(arr, arr + n);
    int count[maxVal + 1] = {0}, output[n];

    for (int i = 0; i < n; i++)
        count[arr[i]]++;
    for (int i = 1; i <= maxVal; i++)
        count[i] += count[i - 1];
    for (int i = n - 1; i >= 0; i--)
        output[--count[arr[i]]] = arr[i];
    for (int i = 0; i < n; i++)
        arr[i] = output[i];
}

int main()
{
    int arr[] = {4, 2, 2, 8, 3, 3, 1}, n = 7;
    countingSort(arr, n);
    for (int x : arr)
        cout << x << " ";
    return 0;
}
