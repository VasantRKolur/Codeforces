#include <iostream>
#include <climits>
using namespace std;
int calculate()
{
    int n, k;
    cin >> n >> k;
    int res = k + ((k - 1) / (n - 1)); // formula to find  the 𝑘-th positive integer that is not divisible by 𝑛
    return res;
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
/*
#include <iostream>
#include <climits>
using namespace std;
int calculate()
{
    int n, k, count = 0, ele = 1;
    cin >> n >> k;
    while (ele <= INT_MAX)
    {
        if (count == k)
        {
            return ele - 1;
        }
        if (ele % n != 0)
        {
            count++;
        }
        ele++;
    }
    return -1;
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
 */