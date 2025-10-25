#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    long long int n, m, a;
    cin >> n >> m >> a;
    long long int res = ceil((double)n / a) * ceil((double)m / a);
    cout << res;
    return 0;
}