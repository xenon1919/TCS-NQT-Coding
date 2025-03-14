#include <iostream>
#include <math.h>
using namespace std;

void printDivisors(int n)
{
    int i;
    for (i = 1; i * i < n; i++)
    {
        if (n % i == 0)
            cout << i << " ";
    }
    if (i - (n / i) == 1)
    {
        i--;
    }
    for (; i >= 1; i--)
    {
        if (n % i == 0)
            cout << n / i << " ";
    }
}

int main()
{
    cout << "The divisors of 100 are: \n";

    printDivisors(100);

    return 0;
}
