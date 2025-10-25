#include <iostream>
using namespace std;
int before()
{
    int h, m, minutes, total;
    cin >> h >> m;
    total = ((23 - h) * 60) + (60 - m);
    return total;
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        cout << before() << endl;
    }
}