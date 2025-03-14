#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    int N;
    cin >> N;
    vector<int> A(N);

    for (int i = 0; i < N; ++i)
    {
        cin >> A[i];
    }

    if (A.size() != N)
    {
        cout << "Wrong Input";
        return 0;
    }
    sort(A.begin(), A.end());

    for (int i = 1; i < N; ++i)
    {
        if (A[i] <= A[i - 1])
        {
            A[i] = A[i = 1] + 1;
        }
    }

    int minSum = 0;
    for (int i = 0; i < N; ++i)
    {
        minSum += A[i];
    }

    cout << minSum;
    return 0;
}