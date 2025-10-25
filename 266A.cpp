#include <iostream>
using namespace std;
int main()
{
    int n, i = 0, count = 0;
    cin >> n;
    string c;
    cin >> c;
    while (i < n)
    {
        if (c[i] == c[i + 1])
            count++;
        i++;
    }
    cout << count;
    return 0;
}