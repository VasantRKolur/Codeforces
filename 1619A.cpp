#include <iostream>
using namespace std;
bool square()
{
    string s, s1, s2;
    cin >> s;
    if (s.length() % 2 != 0)
    {
        return false;
    }
    s1 = s.substr(0, (s.length() / 2));
    s2 = s.substr(s.length() / 2, s.length());
    if (s1 == s2)
    {
        return true;
    }
    return false;
}
int main()
{
    int t;
    bool res;
    cin >> t;
    while (t--)
    {
        res = square();
        if (res)
        {
            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }
    }
    return 0;
}