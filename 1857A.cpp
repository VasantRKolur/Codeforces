#include <iostream>
#include <vector>
#include <numeric>
using namespace std;
bool calculate()
{
    int n, ele, sum;
    cin >> n;
    bool res = false;
    vector<int> arr;
    for (int i = 0; i < n; i++)
    {
        cin >> ele;
        arr.push_back(ele);
    }
    sum = accumulate(arr.begin(), arr.end(), 0);
    if (sum % 2 == 0)
    {
        res = true;
    }
    return res;
}
int main()
{
    int t;
    cin >> t;
    bool ans;
    while (t--)
    {
        ans = calculate();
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