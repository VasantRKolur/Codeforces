#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int arr[n], count = 1, maxlen = 1, i;
    for (i = 1; i <= n; i++)
        cin >> arr[i];
    for (i = n; i > 1; i--)
    {
        if (arr[i] >= arr[i - 1])
            count += 1;
        else
            count = 1;
        maxlen = max(count, maxlen);
    }

    cout << maxlen;

    return 0;
}