#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
    int n, k, count = 0;
    cin >> n >> k;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    sort(arr, arr + n);
    int i = 2;
    while (5 - arr[i] >= k && i < n)
    {
        if (5 - arr[i] >= k)
        {
            count++;
            i += 3;
        }
        else
        {
            i += 3;
        }
    }
    cout << count << endl;
    return 0;
}