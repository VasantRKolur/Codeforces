#include <iostream>
#include <string>
#include <cstring>
using namespace std;
int main()
{
    int i, q;
    cin >> q;
    struct word
    {
        int n, a;
        char s[1000];
    } w[q];

    for (i = 0; i < q; i++)
    {
        cin >> w[i].s;
    }
    for (i = 0; i < q; i++)
    {
        w[i].n = strlen(w[i].s);
        if (w[i].n > 10)
        {
            w[i].a = w[i].n - 2;
            cout << w[i].s[0] << w[i].a << w[i].s[w[i].n - 1] << endl;
        }
        else
        {
            cout << w[i].s << endl;
        }
    }

    return 0;
}