#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
    int s, n, flag;
    cin >> s >> n;
    pair<int, int> f[10000];
    for (int i = 0; i < n; i++)
        cin >> f[i].first >> f[i].second;
    sort(f, f + n);
    for (int i = 0; i < n; i++)
    {
        if (s < f[i].first)
            flag = 0;
        else if (s > f[i].first)
        {
            s += f[i].second;
            flag = 1;
        }
        else
            flag = 0;
    }
    if (flag == 1)
        cout << "YES";
    else
        cout << "NO";
    return 0;
}