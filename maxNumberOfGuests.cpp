#include <iostream>
#include <vector>
using namespace std;

int maxGuests(int T, vector<int> &E, vector<int> &L)
{
    int currentGuests = 0;
    int maxGuests = 0;

    for (int i = 0; i < T; ++i)
    {
        currentGuests += E[i];
        currentGuests -= L[i];
        maxGuests = max(maxGuests, currentGuests);
    }
    return maxGuests;
}

int main()
{
    int T;
    cin >> T;
    vector<int> E(T), L(T);
    for (int i = 0; i < T; ++i)
    {
        cin >> E[i];
    }
    for (int i = 0; i < T; ++i)
    {
        cin >> L[i];
    }

    cout << maxGuests(T, E, L) << endl;
    return 0;
}