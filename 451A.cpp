#include <iostream>
using namespace std;
int main()
{
    int m, n, k;
    cin >> m >> n;
    k = min(n, m);
    if (k % 2 == 0)
    {
        cout << "Malvika";
    }
    else
    {
        cout << "Akshat";
    }
}