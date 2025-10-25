#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
void subset()
{
    int n, ele, max_num, res;
    cin >> n;
    vector<int> arr;
    for (int i = 0; i < n; i++)
    {
        cin >> ele;
        arr.push_back(ele);
    }
    sort(arr.begin(), arr.end());
    max_num = arr[arr.size() - 1];
    res = max_num - arr[0];
    cout << res << endl;
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        subset();
    }
    return 0;
}