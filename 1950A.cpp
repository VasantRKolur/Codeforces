#include <iostream>
using namespace std;
string calculate()
{
    int a, b, c;
    cin >> a >> b >> c;
    if (a < b && b < c)
    {
        return "STAIR";
    }
    else if (a < b && b > c)
    {
        return "PEAK";
    }
    else
    {
        return "NONE";
    }
    return "NONE";
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string res = calculate();
        cout << res << endl;
    }
    return 0;
}