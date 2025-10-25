#include <iostream>
using namespace std;
int calculate()
{
    long long int x, y, n, res;
    cin >> x >> y >> n;
    if (n % x == y)
    {
        return n;
    }
    if (n % x > y)
    {
        return n - ((n % x) - y);
    }
    res = n - (n % x) - (x - y);
    return (res > 0) ? res : 0;
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        cout << calculate() << endl;
    }
    return 0;
}