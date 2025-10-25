#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
    int n, count = 0, m, i;
    cin >> n;
    int arr[n];
    for (i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    if (n == 1)
    {
        cout << "0" << endl;
        exit(0);
    }
    m = *std::max_element(arr, arr + n);
    sort(arr, arr + n);
    i = 0;
    while (arr[i] < m)
    {
        count = count + (m - arr[i]);
        i++;
    }
    cout << count << endl;
    return 0;
}