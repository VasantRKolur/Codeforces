#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
    int n, i;
    cin >> n;
    int a[n], b[n];
    for (i = 0; i < n; i++)
        cin >> a[i] >> b[i];
    for (i = 0; i < n; i++)
    {
        if (i == 0)
            b[i] = b[i] - a[i];
        else
            b[i] = b[i] + b[i - 1] - a[i];
    }
    sort(b, b + n);

    cout << b[n - 1] << endl;
    return 0;
}