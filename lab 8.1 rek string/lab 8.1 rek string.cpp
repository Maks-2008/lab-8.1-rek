#include <iostream>
#include <string>
using namespace std;

int FindThirdComma_Index_Rec(const string& s, int i, int count);
string ReplaceCommas_Rec(const string& s, int i);
int FindThirdComma_Index_Rec(const string& s, int i, int count)
{
    if (i >= s.length())
        return -1;

    if (s[i] == ',')
        count++;

    if (count == 3)
        return i;

    return FindThirdComma_Index_Rec(s, i + 1, count);
}

string ReplaceCommas_Rec(const string& s, int i)
{
    if (i == s.length())
        return "";

    if (s[i] == ',')
        return "**" + ReplaceCommas_Rec(s, i + 1);

    return s[i] + ReplaceCommas_Rec(s, i + 1);
}

int main()
{
    string s;
    cout << "Enter string: ";
    getline(cin, s);

    int index = FindThirdComma_Index_Rec(s, 0, 0);
    cout << "Third comma index = " << index << endl;

    string replaced = ReplaceCommas_Rec(s, 0);
    cout << "Modified string = " << replaced << endl;

    return 0;
}
