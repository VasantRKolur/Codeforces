#include <iostream>
using namespace std;
int add()
{
    int n;
    cin >> n;
    int n1 = n / 10;
    int n2 = n % 10;
    return n1 + n2;
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int res = add();
        cout << res << endl;
    }
    return 0;
}