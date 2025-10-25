#include <iostream>
using namespace std;
int calculate()
{
    int n, count = 0;
    cin >> n;
    string s;
    cin >> s;
    int i = 0, j = s.length() - 1;
    if (s[i] == s[j])
    {
        return s.length();
    }
    else
    {
        while (i < j)
        {
            if (s[i] != s[j])
            {
                count++;
                i++;
                j--;
            }
            else
            {
                break;
            }
        }
    }
    return s.length() - count * 2;
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int res = calculate();
        cout << res << endl;
    }
    return 0;
}