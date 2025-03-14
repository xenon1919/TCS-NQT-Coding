#include <iostream>
using namespace std;

string processTicket(string str1)
{
    string result;
    int i = 0;

    while (i < str1.length())
    {
        if (i < str1.length() - 1 && str1[i] == 'E' && str1[i + 1] == 'F')
        {
            i += 2;
        }
        else if (i < str1.length() - 1 && str1[i] == '5' && str1[i + 1] == '6')
        {
            i += 2;
        }
        else if (str1[i] == 'G')
        {
            i++;
        }

        else
        {
            result += str1[i];
            i++;
        }
    }
    return result;
}

int main()
{
    string str1;
    cin >> str1;
    cout << processTicket(str1) << endl;
    return 0;
}