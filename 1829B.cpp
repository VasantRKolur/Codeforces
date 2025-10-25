#include <iostream>
#include <vector>
using namespace std;
int calculate()
{
    int n, count = 0, ans = 0;
    cin >> n;
    int ele;
    vector<int> arr;
    for (int i = 0; i < n; i++)
    {
        cin >> ele;
        arr.push_back(ele);
    }
    for (int num : arr)
    {
        if (num == 0)
        {
            count++;
            ans = max(ans, count);
        }
        else
        {
            count = 0;
        }
    }
    return ans;
}
using namespace std;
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