#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int n, k, ele, minsum = 0, res, index = 0;
    cin >> n >> k;
    vector<int> arr;
    for (int i = 0; i < n; i++)
    {
        cin >> ele;
        arr.push_back(ele);
    }
    for (int i = 0; i < k; i++)
    {
        minsum += arr[i];
    }
    res = minsum;
    for (int i = k; i < n; i++)
    {
        minsum += arr[i] - arr[i - k];
        if (minsum < res)
        {
            res = minsum;
            index = i - k + 1;
        }
    }
    cout << index + 1 << endl;
    return 0;
}