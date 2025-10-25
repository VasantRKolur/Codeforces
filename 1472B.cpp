#include <iostream>
#include <vector>
using namespace std;
bool fair_division()
{
    int n, ele, ones = 0, twos = 0, total, half;
    cin >> n;
    vector<int> arr;
    for (int i = 0; i < n; i++)
    {
        cin >> ele;
        arr.push_back(ele);
        if (ele == 1)
        {
            ones++;
        }
        else
        {
            twos++;
        }
    }
    total = ones + (2 * twos);
    if (total % 2 == 0)
    {
        half = total / 2;
        if (half % 2 == 0 || ones > 0)
        {
            return true;
        }
    }
    return false;
}
int main()
{
    int t;
    cin >> t;
    bool ans;
    while (t--)
    {
        ans = fair_division();
        if (ans)
        {
            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }
    }
    return 0;
}