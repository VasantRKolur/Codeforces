#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
    int n = 4, count = 0, i;
    int a[4];
    for (i = 0; i < 4; i++)
        cin >> a[i];
    sort(a, a + n);
    for (i = 0; i < n; i++)
    {
        if (a[i] == a[i + 1])
            count++;
    }
    cout << count;
    return 0;
}