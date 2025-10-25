#include <iostream>
using namespace std;
bool calculate()
{
    int a, b, c;
    cin >> a >> b >> c;
    if (a + b >= 10)
    {
        return true;
    }
    else if (a + c >= 10)
    {
        return true;
    }
    else if (b + c >= 10)
    {
        return true;
    }
    else
    {
        return false;
    }
    return false;
}
int main()
{
    int n;
    cin >> n;
    while (n--)
    {
        bool res = calculate();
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