#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    long long int n, i;
    cin >> n;
    if (n % 2 == 0)
        i = n / 2;
    else
        i = ((n + 1) / 2) * (-1);
    cout << i;
    return 0;
}