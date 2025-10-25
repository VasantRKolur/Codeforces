
#include <iostream>
using namespace std;
int main()
{
    int n, i, c = 0;
    cin >> n;
    struct team
    {
        int p, v, t, a;
    } st[n];
    for (i = 0; i < n; i++)
    {
        cin >> st[i].p >> st[i].v >> st[i].t;
        st[i].a = ((st[i].p || st[i].v) && st[i].t) || (st[i].p && (st[i].v || st[i].t)) || (st[i].v && (st[i].p || st[i].t));
        if (st[i].a == 1)
            c++;
    }
    cout << c;
    return 0;
}