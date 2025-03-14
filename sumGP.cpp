#include <bits/stdc++.h>
using namespace std;

float sumOfGP(float a, float r, int n)
{

    return (a * (1 - pow(r, n))) / (1 - r);
}

int main()
{
    float a = 2;
    float r = 2;
    int n = 15;

    cout << sumOfGP(a, r, n);
    return 0;
}
