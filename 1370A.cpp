#include <iostream>
using namespace std;
void gcd()
{
    int n;
    cin >> n;
    cout << n / 2 << endl;
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        gcd();
    }
    return 0;
}