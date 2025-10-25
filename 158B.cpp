#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int n, taxi = 0, a = 0, b = 0, c = 0, d = 0, i, x;
    cin >> n;
    i = n;
    for (i = 0; i < n; i++)
    {
        cin >> x;
        switch (x)
        {
        case 1:
            a++;
            break;
        case 2:
            b++;
            break;
        case 3:
            c++;
            break;
        case 4:
            d++;
            break;
        }
    }
    taxi += d;
    taxi += c;
    a = a - c;
    if (a < 0)
        a = 0;
    if (b % 2 == 0)
    {
        b = b / 2;
        taxi += b;
    }
    else
    {
        b = b / 2 + 1;
        taxi += b;
        a = a - 2;
        if (a < 0)
            a = 0;
    }
    a = ceil(a / 4.0);
    taxi += a;
    cout << taxi;
    return 0;
}