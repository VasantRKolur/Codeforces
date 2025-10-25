#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
    int n, a, b, c, ans = 0;
    cin >> n >> a >> b >> c;
    for (int x = 0; x * a <= n; x++)
    {
        for (int y = 0; y * b <= n - x * a; y++)
        {
            int zc = n - (x * a + y * b);
            if (zc >= 0)
            {
                if (zc % c == 0)
                {
                    int z = zc / c;
                    ans = max(ans, x + y + z);
                }
            }
        }
    }
    cout << ans;
    return 0;
}