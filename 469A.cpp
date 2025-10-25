#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
    int n, p, q, i;
    int count = 0;
    cin >> n >> p;
    int arr[250];
    for (i = 0; i < p; i++)
        cin >> arr[i];
    cin >> q;
    for (i = p; i < q + p; i++)
        cin >> arr[i];
    sort(arr, arr + (p + q));
    for (i = 0; i < (p + q); i++)
        if (arr[i] != arr[i + 1])
            count++;
    if (count == n)
        cout << "I become the guy.";
    else
        cout << "Oh, my keyboard!";
    return 0;
}