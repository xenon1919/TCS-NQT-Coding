#include <iostream>
#include <vector>
using namespace std;

int countCrossingBikers(int T, vector<int> &arr)
{
    int countZeros = 0;
    int countPairs = 0;

    for (int i = 0; i < T; ++i)
    {
        if (arr[i] == 0)
        {
            countZeros++;
        }
        else
        {
            countPairs += countZeros;
        }
    }
    return countPairs;
}

int main()
{
    int T;
    cin >> T;
    vector<int> arr(T);
    for (int i = 0; i < T; ++i)
    {
        cin >> arr[i];
    }
    cout << countCrossingBikers(T, arr) << endl;
    return 0;
}