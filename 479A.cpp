#include <iostream>
using namespace std;
int main()
{
    int res, a, b, c;
    cin >> a >> b >> c;
    while (1)
    {
        res = a + b + c;
        res = max(res, a * b * c);
        res = max(res, a * b + c);
        res = max(res, a + b * c);
        res = max(res, (a + b) * c);
        res = max(res, a * (b + c));
        cout << res;
        break;
    }

    return 0;
}