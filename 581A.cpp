#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
    int a, b, x, y;
    cin >> a >> b;
    x = min(a, b);
    cout << x << " ";
    y = max(a, b) - x;
    if (y <= 1)
        cout << "0";
    else
        cout << y / 2;
    return 0;
}