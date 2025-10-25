#include <iostream>
#include <cstring>
#include <algorithm>
using namespace std;
int main()
{
    string s;
    char x;
    cin >> s;
    int flag = 1, i;
    for (i = 1; i < s.length(); i++)
    {
        if (islower(s[i]))
            flag = 0;
    }
    if (flag)
    {
        for (i = 0; i < s.length(); i++)
        {
            if (islower(s[i]))
                x = toupper(s[i]);
            else
                x = tolower(s[i]);
            cout << x;
        }
    }
    else
        cout << s;
    return 0;
}