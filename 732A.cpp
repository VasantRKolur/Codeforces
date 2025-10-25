#include <iostream>
using namespace std;
int main()
{
    int k, r, i = 1, n;
    cin >> k >> r;
    while (1)
    {
        n = k * i;
        if (n % 10 == r || n % 10 == 0)
        {
            cout << i;
            break;
        }
        else
            i++;
    }
    return 0;
}