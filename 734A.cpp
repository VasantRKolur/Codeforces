#include <iostream>
using namespace std;
int main()
{
    int n, i, A = 0, D = 0;
    cin >> n;
    char c[n];
    cin >> c;
    for (i = 0; i < n; i++)
    {
        if (c[i] == 'A')
            A++;
        else
            D++;
    }
    if (A > D)
        cout << "Anton";
    else if (A < D)
        cout << "Danik";
    else
        cout << "Friendship";
    return 0;
}