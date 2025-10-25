#include <iostream>
using namespace std;
int main()
{
    int n, k, i;
    cin >> n >> k;
    int m[n];
    for (i = 0; i < n; i++)
    {
        cin >> m[i];
    }
    int value = m[k - 1];
    int count = 0;
    for (i = 0; i < n; i++)
    {
        if (m[i] >= value && m[i] != 0)
        {
            count++;
        }
    }
    cout << count;
    return 0;
}