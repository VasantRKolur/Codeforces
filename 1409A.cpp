#include <iostream>
#include <cmath>
using namespace std;
int calculate(int a, int b)
{
    int ans = 0;
    if (a > b)
    {
        ans = ceil(double(a - b) / 10.0);
    }
    else
    {
        ans = ceil(double(b - a) / 10.0);
    }
    return ans;
}
int main()
{
    int t, a, b;
    cin >> t;
    while (t > 0)
    {
        cin >> a >> b;
        int ans = calculate(a, b);
        cout << ans << endl;
        t--;
    }
}