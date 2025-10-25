#include <iostream>
#include <cctype>
using namespace std;
int main()
{
    string s1, s2;
    cin >> s1;
    cin >> s2;
    for (size_t i = 0; i < s1.length(); i++)
    {
        s1[i] = tolower(s1[i]);
    }
    for (size_t j = 0; j < s2.length(); j++)
    {
        s2[j] = tolower(s2[j]);
    }
    if (s1 == s2)
        cout << "0";
    else if (s1 < s2)
        cout << "-1";
    else
        cout << "1";
    return 0;
}