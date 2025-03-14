#include <iostream>
#include <queue>
#include <vector>
using namespace std;

int minCostToAssemble(vector<int> &arr)
{
    priority_queue<int, vector<int>, greater<int>> pq(arr.begin(), arr.end());
    int totalCost = 0;
    while (pq.size() > 1)
    {
        int first = pq.top();
        pq.pop();
        int second = pq.top();
        pq.pop();

        int mergeCost = first + second;
        totalCost += mergeCost;
        pq.push(mergeCost);
    }
    return totalCost;
}

int main()
{
    int N;
    cin >> N;
    if (N <= 0 || N > 30)
    {
        cout << "Invalid input" << endl;
        return 0;
    }

    vector<int> arr(N);
    for (int i = 0; i < N; ++i)
    {
        cin >> arr[i];
        if (arr[i] < 1 || arr[i] > 100)
        {
            cout << "Invalid input" << endl;
            return 0;
        }
    }
    cout << minCostToAssemble(arr) << endl;
    return 0;
}