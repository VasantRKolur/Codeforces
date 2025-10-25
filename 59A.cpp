#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
    string s;
    int i = 0, n = 0, n1 = 0;
    cin >> s;
    while (i < s.size())
    {
        if (int(s[i]) >= 65 && int(s[i]) <= 90)
            n++;
        else
            n1++;
        i++;
    }
    if (n == n1 || n < n1)
        transform(s.begin(), s.end(), s.begin(), ::tolower);
    else
        transform(s.begin(), s.end(), s.begin(), ::toupper);
    cout << s;
    return 0;
}