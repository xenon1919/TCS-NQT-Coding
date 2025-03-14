#include <iostream>
using namespace std;

bool checkYear(int n)
{

    if (n % 4 == 0)
    {

        if (n % 100 == 0)
        {
            return n % 400 == 0;
        }
        return true;
    }
    return false;
}

int main()
{
    int year = 2000;
    if (checkYear(year))
    {
        cout << "true" << endl;
    }
    else
    {
        cout << "false" << endl;
    }
    return 0;
}
