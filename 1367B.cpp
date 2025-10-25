#include <iostream>
#include <vector>
using namespace std;
int calculate()
{
    int n, ele, even = 0, odd = 0, ans = 0;
    cin >> n;
    vector<int> arr;
    for (int i = 0; i < n; i++)
    {
        cin >> ele;
        arr.push_back(ele);
    }
    for (int i = 0; i < n; i++)
    {
        if (i % 2 == 0 && arr[i] % 2 != 0)
        {
            even++;
        }
        else if (i % 2 == 1 && arr[i] % 2 != 1)
        {
            odd++;
        }
        else
        {
            continue;
        }
    }
    if (even == odd)
    {
        ans = even;
    }
    else
    {
        ans = -1;
    }
    return ans;
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int res = calculate();
        cout << res << endl;
    }
    return 0;
}