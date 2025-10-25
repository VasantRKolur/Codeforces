#include <iostream>
using namespace std;
bool composite(int a)
{
    if (a % 2 == 0 || a % 3 == 0)
    {
        return true;
    }
    return false;
}
int main()
{
    int n, x;
    cin >> n;
    for (int i = 4; i < n; i++)
    {
        x = n - i;
        if (composite(i) && composite(x))
        {
            cout << i << " " << x << endl;
            exit(0);
        }
    }
    return 0;
}