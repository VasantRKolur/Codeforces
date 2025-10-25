#include <iostream>
using namespace std;

int main()
{
    string s;
    cin >> s;
    int i = 0;

    while (i < s.size())
    {
        if (s[i] == '.')
        {
            cout << "0";
            i++;
        }
        else if (s[i] == '-' && i + 1 < s.size() && s[i + 1] == '.')
        {
            cout << "1";
            i += 2;
        }
        else if (s[i] == '-' && i + 1 < s.size() && s[i + 1] == '-')
        {
            cout << "2";
            i += 2;
        }
        else
        {
            cout << "-1";
            break;
        }
    }

    return 0;
}