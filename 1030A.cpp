#include <iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int a[n], i, flag;
    for (i = 0; i < n; i++)
        cin >> a[i];
    for (i = 0; i < n; i++)
    {
        flag = 1;
        if (a[i] == 1)
        {
            flag = 0;
            break;
        }
    }
    if (flag)
        cout << "EASY";
    else
        cout << "HARD";
    return 0;
}