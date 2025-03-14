#include <iostream>
using namespace std;

int maxPieces(int N)
{
    int horizontalCuts = N / 2;
    int verticalCuts = N - horizontalCuts;
    return (horizontalCuts + 1) * (verticalCuts + 1);
}

int main()
{
    int N;
    cin >> N;
    cout << maxPieces(N) << endl;
    return 0;
}