#include <iostream>
using namespace std;

int main()
{
    string s;
    cin >> s;

    int starCount = 0;
    int hashCount = 0;

    for (char ch : s)
    {
        if (ch == '*')
        {
            starCount++;
        }
        else if (ch == '#')
        {
            hashCount++;
        }
    }

    cout << (starCount - hashCount);
    return 0;
}