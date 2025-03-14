#include <iostream>
using namespace std;
int calculatePrice(int N)
{
    int product = 1;
    while (N > 0)
    {
        product *= (N % 10);
        N /= 10;
    }
    return product;
}

int main()
{
    int N;
    cin >> N;
    cout << calculatePrice(N) << endl;
    return 0;
}