#include <iostream>
using namespace std;
int main()
{
    int n, i = 1, sum = 0;
    cin >> n;
    while (n >= sum + i)
    {
        sum += i;
        n = n - sum;
        if (n < sum + i + 1)
        {
            break;
        }
        i++;
    }
    cout << i << endl;
    return 0;
}