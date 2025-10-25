#include <iostream>
using namespace std;
int main()
{
    int n, num;
    cin >> n;
    int arr[n], i, j, x = 0, y = 0;
    bool xturn = true;
    for (i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    i = 0, j = n - 1;
    while (i <= j)
    {
        if (arr[i] > arr[j])
        {
            num = arr[i];
            i++;
        }
        else
        {
            num = arr[j];
            j--;
        }
        if (xturn)
        {
            x += num;
            xturn = false;
        }
        else
        {
            y += num;
            xturn = true;
        }
    }
    cout << x << "\t" << y;
}