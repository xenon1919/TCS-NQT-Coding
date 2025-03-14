#include <iostream>
using namespace std;

void toggle(int &n)
{
    int mask = 1;
    while (mask <= n)
    {
        mask <<= 1;
    }

    mask -= 1;
    n = n ^ mask;
}

int main()
{
    int N;
    cin >> N;
    if (N < 1 || N > 100)
    {
        cout << "Invalid input" << endl;
        return 0;
    }
    toggle(N);
    cout << N;
    return 0;
}