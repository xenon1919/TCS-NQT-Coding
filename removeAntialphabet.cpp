#include <bits/stdc++.h>
using namespace std;

void removeSpecialCharacter(string s)
{

    string ans = "";
    for (auto ch : s)
    {

        if (isalpha(ch))
            ans += ch;
    }
    cout << ans;
}

// driver code
int main()
{
    string s = "$Ris*h;.'^i?";
    removeSpecialCharacter(s);
    return 0;
}
