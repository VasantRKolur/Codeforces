#include <iostream>
using namespace std;
int main()
{
    int n, odd = 0, even = 0, index = 0;
    cin >> n;
    int a[n], i;
    for (i = 0; i < n; i++)
    {
        cin >> a[i];
        if (a[i] % 2 == 0)
            even++;
        else
            odd++;
    }
    if (even > odd)
        for (i = 0; i < n; i++)
        {
            if (a[i] % 2 != 0)
                index = i + 1;
        }
    else
        for (i = 0; i < n; i++)
        {
            if (a[i] % 2 == 0)
                index = i + 1;
        }
    cout << index;
    return 0;
}