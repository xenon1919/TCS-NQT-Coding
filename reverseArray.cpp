#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    vector<int> arr = {1, 4, 3, 2, 6, 5};

    reverse(arr.begin(), arr.end());

    for (int num : arr)
        cout << num << " ";

    return 0;
}
