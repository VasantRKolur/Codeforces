#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
    int n, k, l, c, d, p, nl, np;
    cin >> n >> k >> l >> c >> d >> p >> nl >> np;
    l = k * l;
    c = d * c;
    l = l / nl;
    p = p / np;
    cout << (min(min(c, l), p) / n);
    return 0;
}