#include <iostream>
using namespace std;
pair<int, int> calculate()
{
    long long int n, c1, c2;
    cin >> n;
    if (n % 3 == 0)
    {
        c1 = c2 = n / 3;
    }
    else if (n % 3 == 1)
    {
        c1 = (n / 3) + 1;
        c2 = n / 3;
    }
    else
    {
        c1 = n / 3;
        c2 = (n / 3) + 1;
    }
    return {c1, c2};
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        pair<int, int> res = calculate();
        cout << res.first << " " << res.second << endl;
    }
    return 0;
}