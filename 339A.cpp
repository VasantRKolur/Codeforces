#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
    string s;
    int i, a[1001], count = 0;
    cin >> s;
    for (i = 0; i < s.size(); i++)
    {
        if (s[i] == '+')
        {
            continue;
        }
        else
        {
            a[count++] = s[i] - '0';
        }
    }
    sort(a, a + count);
    for (i = 0; i < count; i++)
    {
        cout << a[i];
        if (i == (count - 1))
            break;
        else
            cout << "+";
    }
    return 0;
}