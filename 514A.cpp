#include <iostream>
#include <vector>
using namespace std;
int main()
{
    long long int x, mod;
    vector<long long int> res;
    cin >> x;
    while (x != 9 && x != 0)
    {
        mod = x % 10;
        if (mod >= 5)
        {
            mod = 9 - mod;
        }
        res.insert(res.begin(), mod);
        x = x / 10;
    }
    if (x == 9)
    {
        res.insert(res.begin(), x);
    }
    for (int num : res)
    {
        cout << num;
    }
    return 0;
}