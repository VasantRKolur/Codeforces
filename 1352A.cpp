#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int t, n, d = 0, rem, arr[10000];
    cin >> t;
    while (t--)
    {
        cin >> n;
        if (n >= 1000)
        {
            rem = n % 1000;
            arr[d++] = n - rem;
            n = n % 1000;
        }
        if (n >= 100)
        {
            rem = n % 100;
            arr[d++] = n - rem;
            n = n % 100;
        }
        if (n >= 10)
        {
            rem = n % 10;
            arr[d++] = n - rem;
            n = n % 10;
        }
        if (n > 0 && n < 10)
        {

            arr[d++] = n;
        }
        vector<int> k;
        for (int i = 0; i < d; i++)
            k.push_back(arr[i]);
        cout << k.size() << endl;
        for (int i = 0; i < d; i++)
            cout << k[i] << " ";
        cout << endl;
        d = 0;
    }
    return 0;
}