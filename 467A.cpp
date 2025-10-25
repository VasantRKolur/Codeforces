#include <iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int p[n], q[n], i, count = 0, x;
    for (i = 0; i < n; i++)
    {
        cin >> p[i] >> q[i];
    }
    for (i = 0; i < n; i++)
    {
        x = q[i] - p[i];
        if (x >= 2)
            count++;
        x = 0;
    }
    cout << count;
    return 0;
}