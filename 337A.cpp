#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
    int n, m;
    cin >> n >> m;
    int arr[m];
    int min1, min2;
    for (int i = 0; i < m; i++)
        cin >> arr[i];
    for (int i = 0; i < n; i++)
        sort(arr, arr + m);
    min1 = abs(arr[0] - arr[n - 1]);
    int i = 0;
    for (int i = 0; i < m; i++)
    {
        if ((i + n - 1) >= m)
            break;
        else
        {
            min2 = abs(arr[i] - arr[i + n - 1]);
            min1 = min(min1, min2);
        }
    }
    cout << min1;
    return 0;
}