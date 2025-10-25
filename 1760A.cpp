#include <iostream>
#include <algorithm>
using namespace std;
int medium_number()
{
    int arr[3];
    for (int i = 0; i < 3; i++)
    {
        cin >> arr[i];
    }
    sort(arr, arr + 3);
    return arr[1];
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int res = medium_number();
        cout << res << endl;
    }
    return 0;
}