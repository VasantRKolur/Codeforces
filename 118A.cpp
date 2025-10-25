#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
    string s;
    char s1[100];
    int n, i, count = 0;
    cin >> s;
    transform(s.begin(), s.end(), s.begin(), ::tolower);
    for (i = 0; i < s.size(); i++)
    {
        if (s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u' || s[i] == 'y')
            continue;
        else
            s1[count++] = s[i];
    }
    for (i = 0; i < count; i++)
    {

        cout << "." << s1[i];
    }
    return 0;
}