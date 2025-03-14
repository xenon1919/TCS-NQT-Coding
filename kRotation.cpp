#include <bits/stdc++.h>
using namespace std;

void rightRotate(int a[], int n, int k)
{
    k %= n;
    reverse(a, a + n);
    reverse(a, a + k);
    reverse(a + k, a + n);
}
int main()
{
    int a[] = {1, 2, 3, 4, 5, 6, 7};
    int n = sizeof(a) / sizeof(a[0]);
    int k = 2;
    rightRotate(a, n, k);
    for (int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }
    return 0;
}
