#include <iostream>
#include <bitset>
using namespace std;

int main()
{
    int octal;
    cout << "Enter octal number: ";
    cin >> oct >> octal;
    cout << "Binary: " << bitset<32>(octal) << endl;
    return 0;
}
