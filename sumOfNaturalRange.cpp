#include <bits/stdc++.h>
using namespace std;

int sumNatural(int n)
{
    int sum = (n * (n + 1)) / 2;
    return sum;
}

int suminRange(int l, int r)
{
    return sumNatural(r) - sumNatural(l - 1);
}

int main()
{
    int l = 2, r = 5;
    cout << "Sum of Natural numbers from L to R is "
         << suminRange(l, r);

    return 0;
}
