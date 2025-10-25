#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int n, n1, n2;
    cin >> n;
    if (n >= 0)
    {
        cout << n << endl;
    }
    else
    {
        n = abs(n);
        n1 = n / 10;
        int lastdigit, secondlastdigit, remaining;
        lastdigit = n % 10;
        remaining = n / 10;
        secondlastdigit = remaining % 10;
        remaining = remaining / 10;
        n2 = remaining * 10 + lastdigit;
        if (n1 < n2)
        {
            cout << "-" << n1 << endl;
        }
        else if (n1 == 0 || n2 == 0)
        {
            cout << "0" << endl;
        }
        else
        {
            cout << "-" << n2 << endl;
        }
    }
    return 0;
}