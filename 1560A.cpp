#include <iostream>
using namespace std;
int main()
{
    int t, k, arr[1000], n = 1, i = 0;
    cin >> t;
    while (i < 1000)
    {
        if (n % 3 != 0 && n % 10 != 3)
        {
            arr[i] = n;
            i++;
        }
        n++;
    }
    while (t--)
    {
        cin >> k;
        cout << arr[k - 1] << endl;
    }
    return 0;
}