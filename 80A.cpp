#include <iostream>
using namespace std;
int main()
{
    int n, m, flag = 0, count, i, j;
    cin >> n >> m;
    for (i = n + 1; i <= m; i++)
    {
        count = 0;
        for (j = 2; j <= (i / 2) + 1; j++)
        {
            if (i % j == 0)
            {
                count++;
            }
        }
        if (count == 0)
        {
            if (i == m)
            {
                cout << "YES" << endl;
                flag = 1;
                break;
            }
            else
            {
                cout << "NO" << endl;
                flag = 1;
                break;
            }
        }
    }
    if (!flag)
    {
        cout << "NO" << endl;
    }
    return 0;
}