#include <iostream>
using namespace std;
bool t_prime(int x)
{
    int ans = 2;

    for (int i = 2; i < x; i++)
    {
        if (ans > 3)
        {
            break;
        }
        if (x % i == 0)
        {
            ans++;
        }
    }

    if (ans == 3)
    {
        return true;
    }
    else
    {
        return false;
    }
}
int main()
{
    int t, x;
    cin >> t;
    while (t > 0)
    {
        cin >> x;
        bool ans = t_prime(x);
        t--;
        if (ans)
        {
            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }
    }
}