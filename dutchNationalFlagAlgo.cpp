#include <iostream>
#include <vector>
using namespace std;

void sortRiskLevels(vector<int> &arr)
{
    int low = 0, mid = 0, high = arr.size() - 1;
    while (mid <= high)
    {
        if (arr[mid] == 0)
        {
            swap(arr[low], arr[mid]);
            low++;
            mid++;
        }
        else if (arr[mid] == 1)
        {
            mid++;
        }
        else
        {
            swap(arr[mid], arr[high]);
            high--;
        }
    }
}

int main()
{
    int N;
    cin >> N;
    if (N < 0 || N > 100)
    {
        cout << "Wrong Input";
        return 0;
    }
    vector<int> arr(N);
    for (int i = 0; i < N; i++)
    {
        cin >> arr[i];
        if (arr[i] < 0 || arr[i] > 2)
        {
            cout << "Wrong Input";
            return 0;
        }
    }
    sortRiskLevels(arr);
    for (int num : arr)
    {
        cout << num << " ";
    }
    return 0;
}
