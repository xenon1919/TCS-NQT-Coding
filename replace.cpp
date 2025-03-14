#include <bits/stdc++.h>
using namespace std;

string change(int n)
{
    string temp = to_string(n) + "";
    replace(temp.begin(), temp.end(), '0', '5');
    return temp;
}

int main()
{

    int num = 10120;
    cout << (change(num));
    return 0;
}
