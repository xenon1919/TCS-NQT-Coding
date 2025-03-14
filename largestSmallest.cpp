#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n = 2346;
    string s = to_string(n);
    cout << *(max_element(s.begin(), s.end())) << " ";
    cout << *(min_element(s.begin(), s.end())) << endl;
}
