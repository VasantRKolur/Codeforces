#include <iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int a[n], b[n], c[n], resa = 0, resb = 0, resc = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> a[i] >> b[i] >> c[i];
        resa = resa + a[i];
        resb = resb + b[i];
        resc = resc + c[i];
    }
    if (resa == 0 && resb == 0 && resc == 0)
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }
}