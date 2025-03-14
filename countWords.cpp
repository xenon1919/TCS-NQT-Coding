#include <bits/stdc++.h>
using namespace std;

int countWords(string s)
{

    if (s.empty())
        return 0;

    istringstream is(s);

    int count = 0;

    string line;

    while (getline(is, line, '/'))
        ++count;

    return count;
}
int main()
{
    string str = "abc\\p\"";

    cout << "No of words: " << countWords(str) << endl;
}
