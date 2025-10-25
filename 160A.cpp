#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int a[n], i, res = 0, res1 = 0, count = 0, res2;
    for (i = 0; i < n; i++)
        cin >> a[i];
    sort(a, a + n, greater<int>());
    for (i = 0; i < n; i++)
        res = res + a[i];
    for (i = 0; i < n; i++)
    {
        res1 = res1 + a[i];
        count++;
        res2 = res - res1;
        if (res1 > res2)
            break;
    }
    cout << count;
    return 0;
}