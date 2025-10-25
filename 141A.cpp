#include <iostream>
#include <cstring>
#include <algorithm>
using namespace std;
int main()
{
    string s1, s2, s3;
    int flag = 1;
    cin >> s1 >> s2 >> s3;
    s1.append(s2);
    sort(s1.begin(), s1.end());
    sort(s3.begin(), s3.end());
    if (s1.length() == s3.length())
    {
        for (int i = 0; i < s1.length(); i++)
        {
            if (s1[i] != s3[i])
            {
                flag = 0;
                break;
            }
        }
    }
    else
        flag = 0;
    if (flag == 1)
        cout << "YES";
    else
        cout << "NO";
    return 0;
}