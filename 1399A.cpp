#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
int main()
{
    int t;
    cin >> t;
    int n, i;
    while (t--)
    {
        int dif;
        cin >> n;
        int a[n];

        for (int i = 0; i < n; i++)
            cin >> a[i];
        if (n == 1)
        {
            cout << "YES" << endl;
            continue;
        }
        sort(a, a + n);
        vector<int> res;
        for (int i = 1; i < n; i++)
        {
            dif = abs(a[i] - a[i - 1]);
            res.push_back(dif);
        }
        sort(res.begin(), res.end(), greater<int>());
        if (res[0] > 1)
            cout << "NO" << endl;
        else
            cout << "YES" << endl;
    }
    return 0;
}