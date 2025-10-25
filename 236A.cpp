#include <iostream>
using namespace std;
int main()
{
    string s;
    cin >> s;
    int i, j, n, flag, count = 0;
    n = s.size();

    for (i = 0; i < n; i++)
    {
        flag = 1;
        for (j = 0; j < i; j++)
        {
            if (s[i] == s[j])
                flag = 0;
        }
        if (flag == 1)
            ++count;
    }
    if (count % 2 == 0)
        cout << "CHAT WITH HER!";
    else
        cout << "IGNORE HIM!";
    return 0;
}