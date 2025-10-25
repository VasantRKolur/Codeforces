#include <iostream>
using namespace std;
int main()
{
    int n, q, r, b = 0;
    cin >> n;
    q = n / 100;
    r = n % 100;
    b += q;
    q = r / 20;
    r = r % 20;
    b += q;
    q = r / 10;
    r = r % 10;
    b += q;
    q = r / 5;
    r = r % 5;
    b += q;
    q = r / 1;
    r = r % 1;
    b += q;
    cout << b;
    return 0;
}