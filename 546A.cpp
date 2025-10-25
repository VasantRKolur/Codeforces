#include <iostream>
using namespace std;
int main()
{
    int k, n, w, i = 1, total = 0;
    cin >> k >> n >> w;
    while (i <= w)
    {
        total = total + (k * i);
        i++;
    }
    if (total > n)
    {
        total = total - n;
        cout << total;
    }
    else
        cout << "0";
    return 0;
}