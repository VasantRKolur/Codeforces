#include <iostream>
using namespace std;
int main()
{
    int a, b, c, d, count;
    int t;
    cin >> t;
    while (t > 0)
    {
        count = 0;
        t--;
        cin >> a >> b >> c >> d;
        if (b > a)
        {
            count++;
        }
        if (c > a)
        {
            count++;
        }
        if (d > a)
        {
            count++;
        }
        cout << count << endl;
    }
}