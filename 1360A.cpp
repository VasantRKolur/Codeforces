#include <iostream>
#include <cmath>
using namespace std;
int calculate()
{
    int a, b, ans1, ans2, ans;
    cin >> a >> b;
    ans1 = max(a + a, b);
    ans1 = pow(ans1, 2);
    ans2 = max(a, b + b);
    ans2 = pow(ans2, 2);
    ans = min(ans1, ans2);
    return ans;
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int res = calculate();
        cout << res << endl;
    }
    return 0;
}