#include <iostream>
using namespace std;

bool isPalindrome(int n)
{

    string s = to_string(abs(n));
    int len = s.length();

    for (int i = 0; i < len / 2; i++)
    {

        if (s[i] != s[len - i - 1])
            return false;
    }
    return true;
}

int main()
{
    int n = 12321;
    if (isPalindrome(n) == 1)
    {
        cout << "Yes";
    }
    else
    {
        cout << "No";
    }
    return 0;
}
