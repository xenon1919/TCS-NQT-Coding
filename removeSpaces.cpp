#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s = "r i s h i ";

    cout << "string with spaces is " << s << endl;

    int l = s.length();

    int c = count(s.begin(), s.end(),
                  ' ');

    remove(s.begin(), s.end(),
           ' ');

    s.resize(l - c);

    cout << "string without spaces is " << s << endl;

    return 0;
}
