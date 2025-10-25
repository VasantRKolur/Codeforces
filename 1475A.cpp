#include <iostream>
using namespace std;
bool odd_divisor()
{
    long long int n, d;
    cin >> n;
    d = n;
    if (n > 0 && (n & (n - 1)) == 0)
    {
        return false;
    }
    else if (n & 1)
    {
        return true;
    }
    else
    {
        while (d > 2)
        {
            d = d / 2;
            if (d & 1)
            {
                if (n % d == 0)
                {
                    return true;
                }
            }
        }
    }
    return false;
}
int main()
{
    long long int t;
    cin >> t;
    while (t--)
    {
        bool res = odd_divisor();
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