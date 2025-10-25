#include <iostream>
using namespace std;
char calculate()
{
    string s;
    cin >> s;
    int a = 0, b = 0;
    for (int i = 0; i < s.length(); i++)
    {
        if (s[i] == 'A')
        {
            a++;
        }
        else
        {
            b++;
        }
    }
    if (a > b)
    {
        return 'A';
    }
    return 'B';
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        char res = calculate();
        cout << res << endl;
    }
    return 0;
}