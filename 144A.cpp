#include <iostream>
using namespace std;
int main()
{
    int n, a;
    cin >> n >> a;
    int max = a, maxi = 0, min = a, mini = 0;
    int i;
    for (i = 1; i < n; i++)
    {
        cin >> a;
        if (a > max)
        {
            max = a;
            maxi = i;
        }
        else if (a <= min)
        {
            min = a;
            mini = i;
        }
    }
    cout << maxi - (mini < maxi ? 1 : 0) + (n - 1 - mini);
    return 0;
}