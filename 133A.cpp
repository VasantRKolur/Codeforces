#include <iostream>
using namespace std;
int main()
{
    string s1;
    int i, flag = 0;
    cin >> s1;
    for (i = 0; i < s1.length(); i++)
    {
        if (s1[i] >= 33 && s1[i] <= 126)
            if (s1[i] == 'H' || s1[i] == 'Q' || s1[i] == '9')
                flag = 1;
    }
    if (flag)
        cout << "YES";
    else
        cout << "NO";
    return 0;
}