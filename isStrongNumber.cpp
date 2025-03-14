#include <bits/stdc++.h>
using namespace std;

int f[10];

void preCompute()
{
    f[0] = f[1] = 1;
    for (int i = 2; i < 10; ++i)
        f[i] = f[i - 1] * i;
}

bool isStrong(int x)
{
    int factSum = 0;

    int temp = x;
    while (temp)
    {
        factSum += f[temp % 10];
        temp /= 10;
    }

    return (factSum == x);
}

int main()
{
    preCompute();

    int x = 145;
    isStrong(x) ? cout << "Yes\n" : cout << "No\n";
    x = 534;
    isStrong(x) ? cout << "Yes\n" : cout << "No\n";
    return 0;
}
