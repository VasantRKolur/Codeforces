#include <iostream>
using namespace std;
int main()
{
    int n, m, i, p = 1, t = 0;
    cin >> n >> m;
    int n1;
    for (i = 0; i < m; i++)
    {
        cin >> n1;
        if (n1 >= p)
            t += n1 - p;
        else
            t += n - (p - n1);
        p = n1;
    }
    cout << t;
    return 0;
}