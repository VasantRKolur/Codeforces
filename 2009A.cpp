#include <iostream>
using namespace std;
int minimize()
{
    int a, b, ans, min_res;
    cin >> a >> b;
    for (int i = a; i <= b; i++)
    {
        ans = (i - a) + (b - i);
        min_res = min(min_res, ans);
    }
    return min_res;
}
int main()
{
    int t, res;
    cin >> t;
    while (t--)
    {
        res = minimize();
        cout << res << endl;
    }
    return 0;
}