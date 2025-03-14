#include <iostream>
#include <bitset>
using namespace std;

int main()
{
    string binary;
    cout << "Enter binary number: ";
    cin >> binary;
    int decimal = stoi(binary, 0, 2);
    cout << "Octal: " << oct << decimal << endl;
    return 0;
}
