#include <iostream>
#include <string>
using namespace std;
bool spellcheck()
{
    int n;
    cin >> n;
    string s, s1;
    s = "Timur";
    cin >> s1;
    if (n != 5)
    {
        return false;
    }
    else
    {
        for (int i = 0; i < 5; i++)
        {
            if (s1.find(s[i]) == string::npos)
            {
                return false;
            }
        }
    }
    return true;
}
int main()
{
    int t;
    bool res;
    cin >> t;
    while (t--)
    {
        res = spellcheck();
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