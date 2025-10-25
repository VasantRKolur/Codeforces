#include <iostream>
using namespace std;
int main()
{
    int n, k, count = 0;
    cin >> n >> k;
    int t = 240 - k;
    int i = 1;
    while (i <= n)
    {
        t = t - (5 * i);
        if (t < 0)
            break;
        else
            count++;
        i++;
    }
    cout << count;
    return 0;
}