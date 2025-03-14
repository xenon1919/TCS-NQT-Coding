#include <bits/stdc++.h>
using namespace std;

int reverseDigits(int n)
{

    string s = to_string(n);

    reverse(s.begin(), s.end());

    n = stoi(s);

    return n;
}
int main()
{
    int n = 4562;
    cout << reverseDigits(n);
    return 0;
}
