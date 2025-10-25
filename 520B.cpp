#include <iostream>
using namespace std;
int main()
{
    int n, m, count = 0, res;
    cin >> n >> m;
    while (m > n)
    {
        if (m % 2 == 0)
        {
            m = m / 2;
        }
        else
        {
            m = m + 1;
        }
        count++;
    }
    res = count + (n - m);
    cout << res;
    return 0;
}