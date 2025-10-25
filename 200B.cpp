#include <iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int a[n], i;
    double res = 0;
    for (i = 0; i < n; i++)
        cin >> a[i];
    for (i = 0; i < n; i++)
    {
        res = res + a[i];
    }
    res = res / n;
    cout << res;
    return 0;
}