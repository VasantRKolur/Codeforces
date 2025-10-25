#include <iostream>
using namespace std;
int main()
{
    int n, m, c, m1 = 0, c1 = 0;
    cin >> n;
    while (n--)
    {
        cin >> m >> c;
        if (m > c)
        {
            m1++;
        }
        else if (m < c)
        {
            c1++;
        }
        else
        {
            continue;
        }
    }
    if (m1 > c1)
    {
        cout << "Mishka" << endl;
    }
    else if (m1 < c1)
    {
        cout << "Chris" << endl;
    }
    else
    {
        cout << "Friendship is magic!^^" << endl;
    }
    return 0;
}