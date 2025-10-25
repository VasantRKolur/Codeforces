#include <iostream>
using namespace std;
int odd_one_out()
{
    int n1, n2, n3;
    cin >> n1 >> n2 >> n3;
    if (n2 == n3)
    {
        return n1;
    }
    else if (n1 == n3)
    {
        return n2;
    }
    else
    {
        return n3;
    }
    return -1;
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int res = odd_one_out();
        cout << res << endl;
    }
    return 0;
}