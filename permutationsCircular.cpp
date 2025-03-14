
#include <bits/stdc++.h>
using namespace std;

int Circular(int n)
{

    int Result = 1;

    while (n > 0)
    {
        Result = Result * n;
        n--;
    }

    return Result;
}

int main()
{
    int n = 4;

    cout << Circular(n - 1);
}
