#include <bits/stdc++.h>
using namespace std;
string removeDuplicates(string &s)
{
    unordered_set<char> exists;
    string ans = "";

    for (char c : s)
    {

        if (exists.find(c) == exists.end())
        {
            ans.push_back(c);
            exists.insert(c);
        }
    }

    return ans;
}

int main()
{
    string s = "rishisaiteja";
    cout << removeDuplicates(s) << endl;
    return 0;
}
