#include <iostream>
using namespace std;
int main()
{
    string s, s1 = "hello";
    int i, j = 0, count = 0;
    cin >> s;
    for (i = 0; i < s.size(); i++)
    {
        if (s[i] == s1[j])
        {
            j += 1;
            count += 1;
        }
    }
    if (count == 5)
        cout << "YES";
    else
        cout << "NO";
    return 0;
}