#include <iostream>
using namespace std;
int calculate()
{
    int n;
    cin >> n;
    if (n <= 1399)
    {
        return 4;
    }
    else if (1400 <= n && n <= 1599)
    {
        return 3;
    }
    else if (1600 <= n && n <= 1899)
    {
        return 2;
    }
    else
    {
        return 1;
    }
    return -1;
}
int main()
{
    int t;
    cin >> t;
    while (t > 0)
    {
        t--;
        int res = calculate();
        cout << "Division " << res << endl;
    }
}