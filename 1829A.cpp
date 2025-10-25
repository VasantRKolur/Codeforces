#include <iostream>
using namespace std;
int calculate(string s)
{
    string s1;
    int count = 0;
    cin >> s1;
    for (int i = 0; i < 10; i++)
    {
        if (s[i] != s1[i])
        {
            count++;
        }
    }
    return count;
}
int main()
{
    string s = "codeforces";
    int t, res;
    cin >> t;
    while (t--)
    {
        res = calculate(s);
        cout << res << endl;
    }
    return 0;
}