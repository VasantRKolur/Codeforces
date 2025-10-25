#include <iostream>
#include <string>
using namespace std;
void short_sort()
{
    string s;
    cin >> s;
    if (s == "abc")
    {
        cout << "YES" << endl;
    }
    else if (s == "bac")
    {
        cout << "YES" << endl;
    }
    else if (s == "acb")
    {
        cout << "YES" << endl;
    }
    else if (s == "cba")
    {
        cout << "YES" << endl;
    }
    else
    {
        cout << "NO" << endl;
    }
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        short_sort();
    }
    return 0;
}