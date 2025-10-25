#include <iostream>
#include <cstdlib>
using namespace std;
int main()
{
    int n, c = 0, p = 0, n1;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
        if (arr[i] == -1)
        {
            if (p > 0)
                p--;
            else
                c++;
        }
        else
            p += arr[i];
    }
    cout << c;
    return 0;
}