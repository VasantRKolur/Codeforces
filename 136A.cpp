#include <iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int a[n], i, b[n], j;
    for (i = 1; i <= n; i++)
        cin >> a[i];
    for (i = 1; i <= n; i++)
    {
        j = a[i];
        b[j] = i;
    }
    for (j = 1; j <= n; j++)
        cout << b[j] << " ";
    return 0;
}