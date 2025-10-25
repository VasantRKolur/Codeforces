#include <iostream>
#include <cstring>
#include <algorithm>
using namespace std;
int main()
{
    int n, i, count = 0;
    cin >> n;
    char c[101];
    cin >> c;
    for (i = 0; i < n; i++)
        c[i] = tolower(c[i]);
    sort(c, c + n);
    for (i = 0; i < n; i++)
        if (c[i] != c[i + 1])
            count++;
    if (count == 26)
        cout << "YES";
    else
        cout << "NO";
    return 0;
}