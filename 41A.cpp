#include <iostream>
using namespace std;
int main()
{
    string s1, s2;
    int i, j, count = 0;
    cin >> s1;
    cin >> s2;
    for (i = 0, j = s2.size() - 1; i < s1.size(); i++, j--)
        if (s1[i] == s2[j])
            count++;
    if (count == s1.size())
        cout << "YES";
    else
        cout << "NO";
    return 0;
}