#include <iostream>
#include <cmath>
using namespace std;
void apartement()
{
    int n, num, res = 0, count = 0;
    cin >> n;
    num = n % 10;
    if (num > 1)
    {
        res = 10 * (num - 1);
    }
    while (n != 0)
    {
        count = floor(log10(abs(n)) + 1);
        n = n / 10;
        res += count;
    }
    cout << res << endl;
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        apartement();
    }
    return 0;
}