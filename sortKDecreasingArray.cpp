#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>

using namespace std;

// Function to merge k sorted arrays
vector<int> mergeKArrays(vector<vector<int>> &arr)
{
    vector<int> output;
    priority_queue<pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>, greater<>> pq;

    // Insert the first element of each sorted subarray into the heap
    for (int i = 0; i < arr.size(); i++)
        pq.push({arr[i][0], {i, 0}});

    // Extract the smallest element and insert the next element from the same array
    while (!pq.empty())
    {
        auto [val, indices] = pq.top();
        pq.pop();
        int i = indices.first, j = indices.second;

        output.push_back(val);

        if (j + 1 < arr[i].size())
            pq.push({arr[i][j + 1], {i, j + 1}});
    }

    return output;
}

// Function to sort an alternating increasing-decreasing array
vector<int> sortKIncDec(const vector<int> &A)
{
    vector<vector<int>> sorted_subarrays;
    bool increasing = true;
    int start = 0;

    for (int i = 1; i <= A.size(); i++)
    {
        if (i == A.size() || (increasing && A[i - 1] > A[i]) || (!increasing && A[i - 1] <= A[i]))
        {
            if (increasing)
            {
                sorted_subarrays.emplace_back(A.begin() + start, A.begin() + i);
            }
            else
            {
                sorted_subarrays.emplace_back(A.rbegin() + A.size() - i, A.rbegin() + A.size() - start);
            }
            start = i;
            increasing = !increasing;
        }
    }

    return mergeKArrays(sorted_subarrays);
}

int main()
{
    vector<int> arr = {57, 131, 493, 294, 221, 339, 418, 458, 442, 190};

    // Get sorted array
    vector<int> sortedArr = sortKIncDec(arr);

    // Print sorted array
    for (int num : sortedArr)
        cout << num << " ";

    return 0;
}
