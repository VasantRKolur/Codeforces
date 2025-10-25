#include <iostream>
using namespace std;
int calculate()
{
    int n, n1;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    if (arr[0] == arr[1])
    {
        n1 = arr[0];
    }
    else if (arr[0] == arr[2])
    {
        n1 = arr[0];
    }
    else
    {
        n1 = arr[1];
    }
    for (int i = 0; i < n; i++)
    {
        if (arr[i] != n1)
        {
            return i + 1;
        }
    }
    return -1;
}
int main()
{
    int t;
    cin >> t;
    while (t > 0)
    {
        t--;
        int res = calculate();
        cout << res << endl;
    }
}