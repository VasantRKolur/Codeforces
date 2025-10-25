#include <iostream>
using namespace std;
int main()
{
    int n, m, a, b;
    cin >> n >> m >> a >> b;
    int min_cost = 0;
    if (m * a <= b)
    {
        min_cost = n * a;
    }
    else
    {
        min_cost = (n / m) * b + min((n % m) * a, b);
    }
    cout << min_cost;
}