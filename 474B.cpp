#include <iostream>
#include <vector>
using namespace std;
int calculate(vector<int> arr, int n)
{
    int total = 0;
    for (int i = 0; i < arr.size(); i++)
    {
        total = total + arr[i];
        if (n <= total)
        {
            return i + 1;
        }
    }
    return -1;
}
int main()
{
    int n;
    cin >> n;
    vector<int> arr;
    int ele;
    for (int i = 0; i < n; i++)
    {
        cin >> ele;
        arr.push_back(ele);
    }
    int m;
    cin >> m;
    vector<int> arr1;
    for (int i = 0; i < m; i++)
    {
        cin >> ele;
        arr1.push_back(ele);
    }
    for (int num : arr1)
    {
        int res = calculate(arr, num);
        cout << res << endl;
    }
    return 0;
}