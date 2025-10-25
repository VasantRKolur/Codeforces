#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
    string s;
    char c[1000];
    int i, j, count = 0, n = 0, flag;
    getline(cin, s);
    for (i = 0; i < s.length(); i++)
    {
        if ((int(s[i]) >= 65 && int(s[i]) <= 90) || (int(s[i]) >= 97 && int(s[i]) <= 122))
        {
            c[n] = s[i];
            n++;
        }
    }
    for (i = 0; i < n; i++)
    {
        flag = 1;
        for (j = 0; j < i; j++)
        {
            if (c[i] == c[j])
                flag = 0;
        }
        if (flag)
            count++;
    }
    cout << count;
    return 0;
}