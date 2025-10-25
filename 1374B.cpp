#include <iostream>
using namespace std;
int multiply()
{
    int n, count = 0;
    cin >> n;
    while (n > 1)
    {
        if (n % 6 == 0)
        {
            n = n / 6;
        }
        else if (n % 3 == 0)
        {
            n = n * 2;
        }
        else
        {
            return -1;
        }
        count++;
    }
    return count;
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        cout << multiply() << endl;
    }
    return 0;
}